/*
 * Program: Battlefield 1942
 * Function: FUN_00784dc4
 * Entry: 00784dc4
 * Naming: address-based
 */


ulonglong FUN_00784dc4(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_00784df4(0);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


