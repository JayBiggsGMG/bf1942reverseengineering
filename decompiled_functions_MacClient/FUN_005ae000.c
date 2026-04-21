/*
 * Program: Battlefield 1942
 * Function: FUN_005ae000
 * Entry: 005ae000
 * Naming: address-based
 */


ulonglong FUN_005ae000(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_0058af70();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


