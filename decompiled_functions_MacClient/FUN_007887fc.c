/*
 * Program: Battlefield 1942
 * Function: FUN_007887fc
 * Entry: 007887fc
 * Naming: address-based
 */


ulonglong FUN_007887fc(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_00787bec(5);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


