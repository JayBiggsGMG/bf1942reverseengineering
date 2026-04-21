/*
 * Program: Battlefield 1942
 * Function: FUN_0059ed30
 * Entry: 0059ed30
 * Naming: address-based
 */


ulonglong FUN_0059ed30(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_00585b8c();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


