/*
 * Program: Battlefield 1942
 * Function: FUN_002c0994
 * Entry: 002c0994
 * Naming: address-based
 */


ulonglong FUN_002c0994(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_002beb2c();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


