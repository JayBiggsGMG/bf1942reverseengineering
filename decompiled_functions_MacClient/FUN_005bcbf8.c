/*
 * Program: Battlefield 1942
 * Function: FUN_005bcbf8
 * Entry: 005bcbf8
 * Naming: address-based
 */


ulonglong FUN_005bcbf8(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_005bc764();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


