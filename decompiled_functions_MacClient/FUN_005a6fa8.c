/*
 * Program: Battlefield 1942
 * Function: FUN_005a6fa8
 * Entry: 005a6fa8
 * Naming: address-based
 */


ulonglong FUN_005a6fa8(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_00589cf4();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


