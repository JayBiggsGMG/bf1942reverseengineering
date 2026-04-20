/*
 * Program: Battlefield 1942
 * Function: FUN_005bc9c0
 * Entry: 005bc9c0
 * Naming: address-based
 */


ulonglong FUN_005bc9c0(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_005bc764();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


