#include "QatGenericFunctions/FunctionNumAntiderivative.h"
namespace Genfun {

  FUNCTION_OBJECT_IMP(FunctionNumAntiderivative)

  // Constructor:
  FunctionNumAntiderivative::FunctionNumAntiderivative(GENFUNCTION original, double startFrom):
  AbsFunction(),
    m_original{original.clone()},
    F{(*m_original.get())(T)},
    m_start{startFrom}
  {
    integrator.addDiffEquation(&F,"ToIntegrate", 0.0);
    integrator.addDiffEquation(&G,"TimeTicker",  0.0);
  }
  
  // Destructor:
  FunctionNumAntiderivative::~FunctionNumAntiderivative (){
  }

  // Copy Constructor:
  FunctionNumAntiderivative::FunctionNumAntiderivative(const FunctionNumAntiderivative & right):
    AbsFunction(),
    m_original{right.m_original->clone()},
    F{(*m_original.get())(T)},
    m_start{right.m_start}
   
  {
    integrator.addDiffEquation(&F,"ToIntegrate", 0.0);
    integrator.addDiffEquation(&G,"TimeTicker",  m_start);
  }
  
  // Function Call
  double FunctionNumAntiderivative::operator() ( double x) const {
    return (*integrator.getFunction(0))(x);
  }

  
  // Partial Derivative
  Derivative FunctionNumAntiderivative::partial(unsigned int index) const {
    std::shared_ptr<const AbsFunction> deriv(m_original->clone());
    return Derivative(deriv);
  }
}
