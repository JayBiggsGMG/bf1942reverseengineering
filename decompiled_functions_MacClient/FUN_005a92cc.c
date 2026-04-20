/*
 * Program: Battlefield 1942
 * Function: FUN_005a92cc
 * Entry: 005a92cc
 * Naming: address-based
 */


ulonglong FUN_005a92cc(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_0058af70();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


