// Original: disableVTuneForTimerFromName
// Cleaned: disableVTuneForTimerFromName
// Address: 0x08379410


/* dice::ref2::Profiler::disableVTuneForTimerFromName(std::string const&) */

void __thiscall dice::ref2::Profiler::disableVTuneForTimerFromName(Profiler *this,string *param_1)

{
  uint uVar1;
  
  uVar1 = getIdFromName(this,param_1);
  disableVTuneForTimer(this,uVar1);
  return;
}

