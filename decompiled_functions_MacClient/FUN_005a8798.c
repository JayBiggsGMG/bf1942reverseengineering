/*
 * Program: Battlefield 1942
 * Function: FUN_005a8798
 * Entry: 005a8798
 * Naming: address-based
 */


ulonglong FUN_005a8798(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_00585b8c();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


