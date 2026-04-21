/*
 * Program: Battlefield 1942
 * Function: FUN_0078b9bc
 * Entry: 0078b9bc
 * Naming: address-based
 */


ulonglong FUN_0078b9bc(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_00787bec(5);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


