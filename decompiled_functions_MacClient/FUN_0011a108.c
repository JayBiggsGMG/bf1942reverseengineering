/*
 * Program: Battlefield 1942
 * Function: FUN_0011a108
 * Entry: 0011a108
 * Naming: address-based
 */


ulonglong FUN_0011a108(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_0011975c();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


