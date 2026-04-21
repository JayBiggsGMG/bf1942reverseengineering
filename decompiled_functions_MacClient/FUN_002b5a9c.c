/*
 * Program: Battlefield 1942
 * Function: FUN_002b5a9c
 * Entry: 002b5a9c
 * Naming: address-based
 */


ulonglong FUN_002b5a9c(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_002a455c();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


