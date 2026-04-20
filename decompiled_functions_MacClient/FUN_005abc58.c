/*
 * Program: Battlefield 1942
 * Function: FUN_005abc58
 * Entry: 005abc58
 * Naming: address-based
 */


ulonglong FUN_005abc58(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_0058af70();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


