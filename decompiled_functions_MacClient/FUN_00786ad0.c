/*
 * Program: Battlefield 1942
 * Function: FUN_00786ad0
 * Entry: 00786ad0
 * Naming: address-based
 */


ulonglong FUN_00786ad0(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_00786b00(4);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


