/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Profiler::TimerInfo::TimerInfo
 * Entry: 003a1e6c
 * Naming: semantic
 */


/* dice::ref2::Profiler::TimerInfo::TimerInfo() */

void __thiscall dice::ref2::Profiler::TimerInfo::TimerInfo(TimerInfo *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  this[0xc] = (TimerInfo)((byte)this[0xc] & 0xfc | 1);
  return;
}


