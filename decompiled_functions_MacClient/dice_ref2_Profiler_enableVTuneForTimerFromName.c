/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Profiler::enableVTuneForTimerFromName
 * Entry: 003a41a0
 * Naming: semantic
 */


/* dice::ref2::Profiler::enableVTuneForTimerFromName(std::string const&) */

void __thiscall dice::ref2::Profiler::enableVTuneForTimerFromName(Profiler *this,string *param_1)

{
  uint uVar1;
  
  uVar1 = getIdFromName(this,param_1);
  enableVTuneForTimer(this,uVar1);
  return;
}


