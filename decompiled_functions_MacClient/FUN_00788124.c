/*
 * Program: Battlefield 1942
 * Function: FUN_00788124
 * Entry: 00788124
 * Naming: address-based
 */


ulonglong FUN_00788124(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_00787bec(5);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


