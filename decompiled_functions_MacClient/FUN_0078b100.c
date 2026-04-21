/*
 * Program: Battlefield 1942
 * Function: FUN_0078b100
 * Entry: 0078b100
 * Naming: address-based
 */


ulonglong FUN_0078b100(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_00787bec(5);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


