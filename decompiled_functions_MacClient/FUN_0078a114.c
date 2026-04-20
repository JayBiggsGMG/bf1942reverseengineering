/*
 * Program: Battlefield 1942
 * Function: FUN_0078a114
 * Entry: 0078a114
 * Naming: address-based
 */


ulonglong FUN_0078a114(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_00787bec(5);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


