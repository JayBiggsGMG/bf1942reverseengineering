// Original: disableVTuneForTimer
// Cleaned: disableVTuneForTimer
// Address: 0x08379260


/* dice::ref2::Profiler::disableVTuneForTimer(unsigned int) */

void __thiscall dice::ref2::Profiler::disableVTuneForTimer(Profiler *this,uint param_1)

{
  if (param_1 < *(uint *)(this + 0xccc)) {
    this[param_1 * 8 + 0x444] = (Profiler)((byte)this[param_1 * 8 + 0x444] & 0xfd);
  }
  return;
}

