/*
 * Program: Battlefield 1942
 * Function: FUN_00786760
 * Entry: 00786760
 * Naming: address-based
 */


ulonglong FUN_00786760(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_00786790(1);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


