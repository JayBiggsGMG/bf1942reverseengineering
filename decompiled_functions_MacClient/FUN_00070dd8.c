/*
 * Program: Battlefield 1942
 * Function: FUN_00070dd8
 * Entry: 00070dd8
 * Naming: address-based
 */


ulonglong FUN_00070dd8(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_0006eca0();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


