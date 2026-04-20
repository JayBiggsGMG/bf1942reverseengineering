/*
 * Program: Battlefield 1942
 * Function: FUN_00589b10
 * Entry: 00589b10
 * Naming: address-based
 */


ulonglong FUN_00589b10(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_00585b8c();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


