/*
 * Program: Battlefield 1942
 * Function: FUN_005bd06c
 * Entry: 005bd06c
 * Naming: address-based
 */


ulonglong FUN_005bd06c(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_005bc764();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


