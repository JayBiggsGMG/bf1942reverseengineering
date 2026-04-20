/*
 * Program: Battlefield 1942
 * Function: FUN_001199d4
 * Entry: 001199d4
 * Naming: address-based
 */


ulonglong FUN_001199d4(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_0011975c();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


