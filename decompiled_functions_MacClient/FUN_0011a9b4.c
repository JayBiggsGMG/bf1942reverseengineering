/*
 * Program: Battlefield 1942
 * Function: FUN_0011a9b4
 * Entry: 0011a9b4
 * Naming: address-based
 */


ulonglong FUN_0011a9b4(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_0011a360();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


