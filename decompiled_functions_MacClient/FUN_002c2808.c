/*
 * Program: Battlefield 1942
 * Function: FUN_002c2808
 * Entry: 002c2808
 * Naming: address-based
 */


ulonglong FUN_002c2808(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_002beb2c();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


