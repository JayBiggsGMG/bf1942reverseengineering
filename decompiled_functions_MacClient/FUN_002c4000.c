/*
 * Program: Battlefield 1942
 * Function: FUN_002c4000
 * Entry: 002c4000
 * Naming: address-based
 */


ulonglong FUN_002c4000(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_002beb4c();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


