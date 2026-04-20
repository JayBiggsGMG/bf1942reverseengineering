// Original: disableTimer
// Cleaned: disableTimer
// Address: 0x08379220


/* dice::ref2::Profiler::disableTimer(unsigned int) */

void __thiscall dice::ref2::Profiler::disableTimer(Profiler *this,uint param_1)

{
  if (param_1 < *(uint *)(this + 0xccc)) {
    this[param_1 * 8 + 0x444] = (Profiler)((byte)this[param_1 * 8 + 0x444] & 0xfe);
  }
  return;
}

