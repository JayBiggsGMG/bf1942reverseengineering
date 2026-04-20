// Original: getSecurity
// Cleaned: getSecurity
// Address: 0x085EF710


/* dice::bf::ai::InformationKnown::getSecurity() */

void __thiscall dice::bf::ai::InformationKnown::getSecurity(InformationKnown *this)

{
  longdouble lVar1;
  
  lVar1 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
  (**(code **)(*(int *)this + 0x14))(this,(float)lVar1);
  return;
}

