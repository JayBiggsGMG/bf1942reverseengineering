/*
 * Program: Battlefield 1942
 * Function: FUN_005a45ec
 * Entry: 005a45ec
 * Naming: address-based
 */


ulonglong FUN_005a45ec(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_0058af70();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


