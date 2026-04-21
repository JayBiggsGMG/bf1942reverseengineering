/*
 * Program: Battlefield 1942
 * Function: FUN_005bd250
 * Entry: 005bd250
 * Naming: address-based
 */


ulonglong FUN_005bd250(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_005bc764();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


