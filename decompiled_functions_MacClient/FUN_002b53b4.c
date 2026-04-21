/*
 * Program: Battlefield 1942
 * Function: FUN_002b53b4
 * Entry: 002b53b4
 * Naming: address-based
 */


ulonglong FUN_002b53b4(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_002a455c();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


