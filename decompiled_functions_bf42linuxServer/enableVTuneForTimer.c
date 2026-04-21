// Original: enableVTuneForTimer
// Cleaned: enableVTuneForTimer
// Address: 0x08379240


/* dice::ref2::Profiler::enableVTuneForTimer(unsigned int) */

void __thiscall dice::ref2::Profiler::enableVTuneForTimer(Profiler *this,uint param_1)

{
  if (param_1 < *(uint *)(this + 0xccc)) {
    this[param_1 * 8 + 0x444] = (Profiler)((byte)this[param_1 * 8 + 0x444] | 2);
  }
  return;
}

