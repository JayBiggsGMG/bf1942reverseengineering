/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Profiler::enableTimer
 * Entry: 003a3cc8
 * Naming: semantic
 */


/* dice::ref2::Profiler::enableTimer(unsigned int) */

void __thiscall dice::ref2::Profiler::enableTimer(Profiler *this,uint param_1)

{
  if (*(uint *)(this + 0x14cc) <= param_1) {
    return;
  }
  this[param_1 * 0x10 + 0x44c] = (Profiler)((byte)this[param_1 * 0x10 + 0x44c] & 0xfe | 1);
  return;
}


