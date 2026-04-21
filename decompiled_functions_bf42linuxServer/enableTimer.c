// Original: enableTimer
// Cleaned: enableTimer
// Address: 0x08379200


/* dice::ref2::Profiler::enableTimer(unsigned int) */

void __thiscall dice::ref2::Profiler::enableTimer(Profiler *this,uint param_1)

{
  if (param_1 < *(uint *)(this + 0xccc)) {
    this[param_1 * 8 + 0x444] = (Profiler)((byte)this[param_1 * 8 + 0x444] | 1);
  }
  return;
}

