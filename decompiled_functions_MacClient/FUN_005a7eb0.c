/*
 * Program: Battlefield 1942
 * Function: FUN_005a7eb0
 * Entry: 005a7eb0
 * Naming: address-based
 */


ulonglong FUN_005a7eb0(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_00589cf4();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


