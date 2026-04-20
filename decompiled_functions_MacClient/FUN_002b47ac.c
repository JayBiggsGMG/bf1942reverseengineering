/*
 * Program: Battlefield 1942
 * Function: FUN_002b47ac
 * Entry: 002b47ac
 * Naming: address-based
 */


ulonglong FUN_002b47ac(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_002a455c();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


