/*
 * Program: Battlefield 1942
 * Function: FUN_00119730
 * Entry: 00119730
 * Naming: address-based
 */


ulonglong FUN_00119730(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_0011975c();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


