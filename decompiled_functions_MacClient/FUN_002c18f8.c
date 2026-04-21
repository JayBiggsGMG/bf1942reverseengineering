/*
 * Program: Battlefield 1942
 * Function: FUN_002c18f8
 * Entry: 002c18f8
 * Naming: address-based
 */


ulonglong FUN_002c18f8(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_002beb2c();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


