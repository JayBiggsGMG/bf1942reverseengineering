/*
 * Program: Battlefield 1942
 * Function: FUN_005abeac
 * Entry: 005abeac
 * Naming: address-based
 */


ulonglong FUN_005abeac(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_0058af70();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


