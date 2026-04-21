/*
 * Program: Battlefield 1942
 * Function: FUN_00119f74
 * Entry: 00119f74
 * Naming: address-based
 */


ulonglong FUN_00119f74(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_0011975c();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


