/*
 * Program: Battlefield 1942
 * Function: FUN_007879ac
 * Entry: 007879ac
 * Naming: address-based
 */


ulonglong FUN_007879ac(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_00786d7c(3);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


