// Original: enableTimerFromName
// Cleaned: enableTimerFromName
// Address: 0x08379380


/* dice::ref2::Profiler::enableTimerFromName(std::string const&) */

void __thiscall dice::ref2::Profiler::enableTimerFromName(Profiler *this,string *param_1)

{
  uint uVar1;
  
  uVar1 = getIdFromName(this,param_1);
  enableTimer(this,uVar1);
  return;
}

