/*
 * Program: Battlefield 1942
 * Function: FUN_002b4db0
 * Entry: 002b4db0
 * Naming: address-based
 */


ulonglong FUN_002b4db0(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_002a455c();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


