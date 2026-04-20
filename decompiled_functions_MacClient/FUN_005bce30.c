/*
 * Program: Battlefield 1942
 * Function: FUN_005bce30
 * Entry: 005bce30
 * Naming: address-based
 */


ulonglong FUN_005bce30(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_005bc764();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


