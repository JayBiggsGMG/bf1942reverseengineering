/*
 * Program: Battlefield 1942
 * Function: FUN_0011af78
 * Entry: 0011af78
 * Naming: address-based
 */


ulonglong FUN_0011af78(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_0011afa4();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


