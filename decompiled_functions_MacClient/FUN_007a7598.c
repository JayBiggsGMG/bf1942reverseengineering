/*
 * Program: Battlefield 1942
 * Function: FUN_007a7598
 * Entry: 007a7598
 * Naming: address-based
 */


longlong FUN_007a7598(void)

{
  int iVar1;
  longlong lVar2;
  
  lVar2 = 0;
  iVar1 = DAT_00950c64;
  if (DAT_00950c64 == 0) {
    return lVar2;
  }
  do {
    iVar1 = *(int *)(iVar1 + 0x45c);
    lVar2 = lVar2 + 1;
  } while (iVar1 != 0);
  return lVar2;
}


