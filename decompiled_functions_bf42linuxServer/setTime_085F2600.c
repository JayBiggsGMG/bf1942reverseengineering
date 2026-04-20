// Original: setTime
// Cleaned: setTime
// Address: 0x085F2600


/* dice::bf::ai::IPIPhysicalKnown::setTime() */

void __thiscall dice::bf::ai::IPIPhysicalKnown::setTime(IPIPhysicalKnown *this)

{
  longdouble lVar1;
  
  lVar1 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
  (**(code **)(*(int *)this + 0x10))(this,(float)lVar1);
  return;
}

