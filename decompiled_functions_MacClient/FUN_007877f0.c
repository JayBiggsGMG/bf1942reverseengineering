/*
 * Program: Battlefield 1942
 * Function: FUN_007877f0
 * Entry: 007877f0
 * Naming: address-based
 */


ulonglong FUN_007877f0(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_00786d7c(3);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


