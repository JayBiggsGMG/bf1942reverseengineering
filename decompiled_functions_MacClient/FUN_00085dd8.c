/*
 * Program: Battlefield 1942
 * Function: FUN_00085dd8
 * Entry: 00085dd8
 * Naming: address-based
 */


ulonglong FUN_00085dd8(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_0007f408();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


