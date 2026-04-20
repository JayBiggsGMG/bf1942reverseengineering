// Original: enableAllTimers
// Cleaned: enableAllTimers
// Address: 0x08379530


/* dice::ref2::Profiler::enableAllTimers() */

void __thiscall dice::ref2::Profiler::enableAllTimers(Profiler *this)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    this[iVar1 * 8 + 0x444] = (Profiler)((byte)this[iVar1 * 8 + 0x444] | 1);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x101);
  return;
}

