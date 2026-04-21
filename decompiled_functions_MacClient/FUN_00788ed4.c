/*
 * Program: Battlefield 1942
 * Function: FUN_00788ed4
 * Entry: 00788ed4
 * Naming: address-based
 */


ulonglong FUN_00788ed4(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_00787bec(5);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


