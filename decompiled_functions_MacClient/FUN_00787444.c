/*
 * Program: Battlefield 1942
 * Function: FUN_00787444
 * Entry: 00787444
 * Naming: address-based
 */


ulonglong FUN_00787444(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_00786d7c(3);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


