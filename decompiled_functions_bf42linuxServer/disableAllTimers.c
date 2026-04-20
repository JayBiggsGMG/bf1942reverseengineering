// Original: disableAllTimers
// Cleaned: disableAllTimers
// Address: 0x08379550


/* dice::ref2::Profiler::disableAllTimers() */

void __thiscall dice::ref2::Profiler::disableAllTimers(Profiler *this)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    this[iVar1 * 8 + 0x444] = (Profiler)((byte)this[iVar1 * 8 + 0x444] & 0xfe);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x101);
  return;
}

