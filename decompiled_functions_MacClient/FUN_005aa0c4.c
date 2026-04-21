/*
 * Program: Battlefield 1942
 * Function: FUN_005aa0c4
 * Entry: 005aa0c4
 * Naming: address-based
 */


ulonglong FUN_005aa0c4(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_0058af70();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


