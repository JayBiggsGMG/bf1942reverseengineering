/*
 * Program: Battlefield 1942
 * Function: FUN_005a6108
 * Entry: 005a6108
 * Naming: address-based
 */


ulonglong FUN_005a6108(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_005a6134();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


