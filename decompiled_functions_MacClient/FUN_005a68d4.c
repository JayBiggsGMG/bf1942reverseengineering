/*
 * Program: Battlefield 1942
 * Function: FUN_005a68d4
 * Entry: 005a68d4
 * Naming: address-based
 */


ulonglong FUN_005a68d4(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_005a6134();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


