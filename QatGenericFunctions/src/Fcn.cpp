#include "QatGenericFunctions/Fcn.h"
#include "QatGenericFunctions/FixedConstant.h"
namespace Genfun {

  FUNCTION_OBJECT_IMP(Fcn)

  // Constructor:
  Fcn::Fcn():AbsFunction() {
  }

  // Constructor:

  Fcn::Fcn(GENFUNCTION f):AbsFunction(),
  			  _underlying{std::shared_ptr<const AbsFunction>(f.clone())}
  {
  }
  
  // Function Call
  double Fcn::operator() ( double x) const {
    if (!_underlying) return 0.0;
    return (*_underlying) (x);
  }

  double Fcn::operator ()(const Argument & a) const{
    if (!_underlying) return 0.0;
    return (*_underlying) (a);
  }

  // Partial Derivative
  Derivative Fcn::partial(unsigned int index) const {
    if (!_underlying) {
      const AbsFunction & fPrime=FixedConstant(0);
      std::shared_ptr<const AbsFunction> deriv(fPrime.clone());
      return Derivative(deriv);
    }
    return _underlying->partial(index);
  }
}
