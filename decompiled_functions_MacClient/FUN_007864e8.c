/*
 * Program: Battlefield 1942
 * Function: FUN_007864e8
 * Entry: 007864e8
 * Naming: address-based
 */


ulonglong FUN_007864e8(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_007852ec(2);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


