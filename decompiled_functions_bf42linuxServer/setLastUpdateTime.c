// Original: setLastUpdateTime
// Cleaned: setLastUpdateTime
// Address: 0x08489520


/* dice::bf::ai::AIRadio::setLastUpdateTime() */

void __thiscall dice::bf::ai::AIRadio::setLastUpdateTime(AIRadio *this)

{
  longdouble lVar1;
  
  lVar1 = (longdouble)(**(code **)(*IAITimer::instance + 8))(IAITimer::instance);
  *(double *)(this + 8) = (double)lVar1;
  return;
}

