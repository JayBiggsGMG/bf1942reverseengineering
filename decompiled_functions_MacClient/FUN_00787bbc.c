/*
 * Program: Battlefield 1942
 * Function: FUN_00787bbc
 * Entry: 00787bbc
 * Naming: address-based
 */


ulonglong FUN_00787bbc(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_00787bec(5);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


