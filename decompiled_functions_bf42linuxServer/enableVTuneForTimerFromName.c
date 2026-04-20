// Original: enableVTuneForTimerFromName
// Cleaned: enableVTuneForTimerFromName
// Address: 0x083793E0


/* dice::ref2::Profiler::enableVTuneForTimerFromName(std::string const&) */

void __thiscall dice::ref2::Profiler::enableVTuneForTimerFromName(Profiler *this,string *param_1)

{
  uint uVar1;
  
  uVar1 = getIdFromName(this,param_1);
  enableVTuneForTimer(this,uVar1);
  return;
}

