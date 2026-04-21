/*
 * Program: Battlefield 1942
 * Function: FUN_005a71c0
 * Entry: 005a71c0
 * Naming: address-based
 */


ulonglong FUN_005a71c0(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_005a6134();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


