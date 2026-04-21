/*
 * Program: Battlefield 1942
 * Function: FUN_0011a590
 * Entry: 0011a590
 * Naming: address-based
 */


ulonglong FUN_0011a590(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_0011a360();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


