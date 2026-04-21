/*
 * Program: Battlefield 1942
 * Function: FUN_00585b60
 * Entry: 00585b60
 * Naming: address-based
 */


ulonglong FUN_00585b60(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_00585b8c();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


