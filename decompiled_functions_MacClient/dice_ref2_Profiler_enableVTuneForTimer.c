/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Profiler::enableVTuneForTimer
 * Entry: 003a3d18
 * Naming: semantic
 */


/* dice::ref2::Profiler::enableVTuneForTimer(unsigned int) */

void __thiscall dice::ref2::Profiler::enableVTuneForTimer(Profiler *this,uint param_1)

{
  if (*(uint *)(this + 0x14cc) <= param_1) {
    return;
  }
  this[param_1 * 0x10 + 0x44c] = (Profiler)((byte)this[param_1 * 0x10 + 0x44c] & 0xfd | 2);
  return;
}


