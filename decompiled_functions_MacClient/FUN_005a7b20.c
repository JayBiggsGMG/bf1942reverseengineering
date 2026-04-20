/*
 * Program: Battlefield 1942
 * Function: FUN_005a7b20
 * Entry: 005a7b20
 * Naming: address-based
 */


ulonglong FUN_005a7b20(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_00585b8c();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


