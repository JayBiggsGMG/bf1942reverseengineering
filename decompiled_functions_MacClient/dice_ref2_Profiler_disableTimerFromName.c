/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Profiler::disableTimerFromName
 * Entry: 003a4168
 * Naming: semantic
 */


/* dice::ref2::Profiler::disableTimerFromName(std::string const&) */

void __thiscall dice::ref2::Profiler::disableTimerFromName(Profiler *this,string *param_1)

{
  uint uVar1;
  
  uVar1 = getIdFromName(this,param_1);
  disableTimer(this,uVar1);
  return;
}


