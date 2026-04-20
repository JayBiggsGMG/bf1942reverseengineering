/*
 * Program: Battlefield 1942
 * Function: FUN_007871cc
 * Entry: 007871cc
 * Naming: address-based
 */


ulonglong FUN_007871cc(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_00786d7c(3);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


