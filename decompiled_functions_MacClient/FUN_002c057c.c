/*
 * Program: Battlefield 1942
 * Function: FUN_002c057c
 * Entry: 002c057c
 * Naming: address-based
 */


ulonglong FUN_002c057c(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_002beb2c();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


