/*
 * Program: Battlefield 1942
 * Function: FUN_00589f40
 * Entry: 00589f40
 * Naming: address-based
 */


ulonglong FUN_00589f40(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_00589cf4();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


