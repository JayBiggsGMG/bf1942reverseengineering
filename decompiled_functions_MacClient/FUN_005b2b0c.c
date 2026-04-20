/*
 * Program: Battlefield 1942
 * Function: FUN_005b2b0c
 * Entry: 005b2b0c
 * Naming: address-based
 */


ulonglong FUN_005b2b0c(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_00585b8c();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


