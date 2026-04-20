// Original: calculateEstimation
// Cleaned: calculateEstimation
// Address: 0x0865C020


/* dice::bf::ai::CustomCurve::calculateEstimation(float, bool&) const */

longdouble __thiscall
dice::bf::ai::CustomCurve::calculateEstimation(CustomCurve *this,float param_1,bool *param_2)

{
  longdouble lVar1;
  
  lVar1 = (longdouble)param_1;
  if ((longdouble)0 <= lVar1) {
    *param_2 = true;
  }
  else {
    lVar1 = -lVar1;
    *param_2 = false;
  }
  return lVar1;
}

