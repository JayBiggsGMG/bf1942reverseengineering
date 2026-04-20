/*
 * Program: Battlefield 1942
 * Function: _CountReadyThreads
 * Entry: 00029808
 * Naming: semantic
 */


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* _CountReadyThreads() */

longlong _CountReadyThreads(void)

{
  longlong lVar1;
  int *piVar2;
  short local_20 [16];
  
  lVar1 = 0;
  for (piVar2 = DAT_0097f1bc; piVar2 != DAT_0097f1bc + DAT_0097f1c0; piVar2 = piVar2 + 1) {
    _GetThreadState(*(undefined4 *)(*piVar2 + 8),local_20);
    if (local_20[0] == 0) {
      lVar1 = lVar1 + 1;
    }
  }
  return lVar1;
}


