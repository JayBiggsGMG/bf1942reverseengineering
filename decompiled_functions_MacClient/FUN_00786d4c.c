/*
 * Program: Battlefield 1942
 * Function: FUN_00786d4c
 * Entry: 00786d4c
 * Naming: address-based
 */


ulonglong FUN_00786d4c(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_00786d7c(3);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


