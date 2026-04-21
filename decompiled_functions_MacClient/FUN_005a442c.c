/*
 * Program: Battlefield 1942
 * Function: FUN_005a442c
 * Entry: 005a442c
 * Naming: address-based
 */


ulonglong FUN_005a442c(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_0058af70();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


