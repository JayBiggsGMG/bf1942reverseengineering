/*
 * Program: Battlefield 1942
 * Function: FUN_00785a00
 * Entry: 00785a00
 * Naming: address-based
 */


ulonglong FUN_00785a00(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_007852ec(2);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


