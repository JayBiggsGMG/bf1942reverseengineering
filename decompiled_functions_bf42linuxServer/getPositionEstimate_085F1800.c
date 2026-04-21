// Original: getPositionEstimate
// Cleaned: getPositionEstimate
// Address: 0x085F1800


/* dice::bf::ai::IPIMobileKnown::getPositionEstimate(dice::ref2::Pos3&) */

void __thiscall
dice::bf::ai::IPIMobileKnown::getPositionEstimate(IPIMobileKnown *this,Pos3 *param_1)

{
  longdouble lVar1;
  
  lVar1 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
  (**(code **)(*(int *)this + 0x2c))(this,(float)lVar1,param_1);
  return;
}

