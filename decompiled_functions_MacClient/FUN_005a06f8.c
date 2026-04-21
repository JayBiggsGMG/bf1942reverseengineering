/*
 * Program: Battlefield 1942
 * Function: FUN_005a06f8
 * Entry: 005a06f8
 * Naming: address-based
 */


ulonglong FUN_005a06f8(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_00585b8c();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


