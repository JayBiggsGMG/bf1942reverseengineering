/*
 * Program: Battlefield 1942
 * Function: FUN_00589cc8
 * Entry: 00589cc8
 * Naming: address-based
 */


ulonglong FUN_00589cc8(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_00589cf4();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


