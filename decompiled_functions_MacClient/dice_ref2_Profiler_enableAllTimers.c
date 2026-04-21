/*
 * Program: Battlefield 1942
 * Function: dice::ref2::Profiler::enableAllTimers
 * Entry: 003a42f4
 * Naming: semantic
 */


/* dice::ref2::Profiler::enableAllTimers() */

void __thiscall dice::ref2::Profiler::enableAllTimers(Profiler *this)

{
  Profiler *pPVar1;
  int iVar2;
  longlong lVar3;
  
  lVar3 = 0x10;
  pPVar1 = this + 0x44c;
  iVar2 = 0;
  do {
    iVar2 = iVar2 + 0x10;
    *pPVar1 = (Profiler)((byte)*pPVar1 & 0xfe | 1);
    pPVar1[0x10] = (Profiler)((byte)pPVar1[0x10] & 0xfe | 1);
    pPVar1[0x20] = (Profiler)((byte)pPVar1[0x20] & 0xfe | 1);
    pPVar1[0x30] = (Profiler)((byte)pPVar1[0x30] & 0xfe | 1);
    pPVar1[0x40] = (Profiler)((byte)pPVar1[0x40] & 0xfe | 1);
    pPVar1[0x50] = (Profiler)((byte)pPVar1[0x50] & 0xfe | 1);
    pPVar1[0x60] = (Profiler)((byte)pPVar1[0x60] & 0xfe | 1);
    pPVar1[0x70] = (Profiler)((byte)pPVar1[0x70] & 0xfe | 1);
    pPVar1[0x80] = (Profiler)((byte)pPVar1[0x80] & 0xfe | 1);
    pPVar1[0x90] = (Profiler)((byte)pPVar1[0x90] & 0xfe | 1);
    pPVar1[0xa0] = (Profiler)((byte)pPVar1[0xa0] & 0xfe | 1);
    pPVar1[0xb0] = (Profiler)((byte)pPVar1[0xb0] & 0xfe | 1);
    pPVar1[0xc0] = (Profiler)((byte)pPVar1[0xc0] & 0xfe | 1);
    pPVar1[0xd0] = (Profiler)((byte)pPVar1[0xd0] & 0xfe | 1);
    pPVar1[0xe0] = (Profiler)((byte)pPVar1[0xe0] & 0xfe | 1);
    pPVar1[0xf0] = (Profiler)((byte)pPVar1[0xf0] & 0xfe | 1);
    pPVar1 = pPVar1 + 0x100;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  this[iVar2 * 0x10 + 0x44c] = (Profiler)((byte)this[iVar2 * 0x10 + 0x44c] & 0xfe | 1);
  return;
}


