// Original: setTime
// Cleaned: setTime
// Address: 0x085F04D0


/* dice::bf::ai::IPIArmamentKnown::setTime() */

void __thiscall dice::bf::ai::IPIArmamentKnown::setTime(IPIArmamentKnown *this)

{
  longdouble lVar1;
  
  lVar1 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
  (**(code **)(*(int *)this + 0x10))(this,(float)lVar1);
  return;
}

