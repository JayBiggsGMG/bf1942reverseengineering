/*
 * Program: Battlefield 1942
 * Function: FUN_0059eef0
 * Entry: 0059eef0
 * Naming: address-based
 */


ulonglong FUN_0059eef0(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_0058af70();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


