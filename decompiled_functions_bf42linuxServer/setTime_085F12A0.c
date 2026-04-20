// Original: setTime
// Cleaned: setTime
// Address: 0x085F12A0


/* dice::bf::ai::IPICover::setTime() */

void __thiscall dice::bf::ai::IPICover::setTime(IPICover *this)

{
  longdouble lVar1;
  
  lVar1 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
  (**(code **)(*(int *)this + 0x10))(this,(float)lVar1);
  return;
}

