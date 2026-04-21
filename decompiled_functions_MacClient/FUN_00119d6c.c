/*
 * Program: Battlefield 1942
 * Function: FUN_00119d6c
 * Entry: 00119d6c
 * Naming: address-based
 */


ulonglong FUN_00119d6c(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_0011975c();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


