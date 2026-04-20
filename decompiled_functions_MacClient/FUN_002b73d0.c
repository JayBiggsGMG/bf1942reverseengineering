/*
 * Program: Battlefield 1942
 * Function: FUN_002b73d0
 * Entry: 002b73d0
 * Naming: address-based
 */


ulonglong FUN_002b73d0(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_002a455c();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


