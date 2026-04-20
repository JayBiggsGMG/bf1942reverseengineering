/*
 * Program: Battlefield 1942
 * Function: MacIsMainThread
 * Entry: 00029714
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* MacIsMainThread() */

ulonglong MacIsMainThread(void)

{
  ulonglong uVar1;
  int iVar2;
  
  if (DAT_0097f1a0 == 0) {
    uVar1 = 1;
  }
  else {
    iVar2 = _GetCurrentThreadId();
    uVar1 = (ulonglong)(LZCOUNT(iVar2 - *(int *)(DAT_0097f1a0 + 8)) << 0x20) >> 0x25;
  }
  return uVar1;
}


