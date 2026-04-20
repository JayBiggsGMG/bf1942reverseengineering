/*
 * Program: Battlefield 1942
 * Function: FUN_005ad6b8
 * Entry: 005ad6b8
 * Naming: address-based
 */


ulonglong FUN_005ad6b8(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_0058af70();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


