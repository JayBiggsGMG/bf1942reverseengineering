/*
 * Program: Battlefield 1942
 * Function: FUN_007852bc
 * Entry: 007852bc
 * Naming: address-based
 */


ulonglong FUN_007852bc(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_007852ec(2);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


