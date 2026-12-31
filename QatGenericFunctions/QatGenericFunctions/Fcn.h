#include "QatGenericFunctions/AbsFunction.h"
#include <memory>
//------------------------------------------------------------------------------------------------------------//
//                                                                                                                         //
//                                                                                                                         //
//                                                                                                                         //
//-----------------------------------------------------------------------------------------------------------//
#ifndef _Fcn_h_
#define _Fcn_h_
namespace Genfun {
class Fcn:public AbsFunction {

    FUNCTION_OBJECT_DEF(Fcn)

      public:
    
    // Constructor:
    Fcn();

    // Construct from Function:
    Fcn(GENFUNCTION f);

    // Destructor:
    virtual ~Fcn()=default;

    // Copy Constructor:
    Fcn (const Fcn & right)=default;

    // Move Constructor:
    Fcn (Fcn && right)=default;

    // Assignment operator 
    Fcn & operator=(const Fcn &right)=default;

    // Move sssignment operator 
    Fcn & operator=(Fcn &&right)=default;

    // Retrieve function value (here for function of one variable)
    virtual double operator ()(double argument) const;
    virtual double operator ()(const Argument & a) const;

    // Derivative.  (here we provide)
    Derivative partial (unsigned int) const;

    // Does this function have an analytic derivative?  (here we say yes)
    virtual bool hasAnalyticDerivative() const {return true;}

private:

  std::shared_ptr<const AbsFunction> _underlying;

  };
}
#endif
