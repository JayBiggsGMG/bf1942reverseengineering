/*
 * Program: Battlefield 1942
 * Function: FUN_007862c4
 * Entry: 007862c4
 * Naming: address-based
 */


ulonglong FUN_007862c4(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_007852ec(2);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


