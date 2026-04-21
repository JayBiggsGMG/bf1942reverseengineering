/*
 * Program: Battlefield 1942
 * Function: _FindThreadByMacID
 * Entry: 000298a0
 * Naming: semantic
 */


/* _FindThreadByMacID(unsigned long) */

int _FindThreadByMacID(ulong param_1)

{
  int *piVar1;
  ulong uStack00000018;
  
  uStack00000018 = param_1;
  MacPrepareMainThread();
  if (uStack00000018 == 1) {
    _GetCurrentThread(&stack0x00000018);
  }
  piVar1 = DAT_0097f1bc;
  while( true ) {
    if (piVar1 == DAT_0097f1bc + DAT_0097f1c0) {
      return 0;
    }
    if (uStack00000018 == *(ulong *)(*piVar1 + 8)) break;
    piVar1 = piVar1 + 1;
  }
  return *piVar1;
}


