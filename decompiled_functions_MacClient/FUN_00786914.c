/*
 * Program: Battlefield 1942
 * Function: FUN_00786914
 * Entry: 00786914
 * Naming: address-based
 */


ulonglong FUN_00786914(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_00786790(1);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


