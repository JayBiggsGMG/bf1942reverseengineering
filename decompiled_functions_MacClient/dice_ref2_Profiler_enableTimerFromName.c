/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Profiler::enableTimerFromName
 * Entry: 003a4130
 * Naming: semantic
 */


/* dice::ref2::Profiler::enableTimerFromName(std::string const&) */

void __thiscall dice::ref2::Profiler::enableTimerFromName(Profiler *this,string *param_1)

{
  uint uVar1;
  
  uVar1 = getIdFromName(this,param_1);
  enableTimer(this,uVar1);
  return;
}


