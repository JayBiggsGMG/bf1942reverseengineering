/*
 * Program: Battlefield 1942
 * Function: FUN_0078836c
 * Entry: 0078836c
 * Naming: address-based
 */


ulonglong FUN_0078836c(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_00787bec(5);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


