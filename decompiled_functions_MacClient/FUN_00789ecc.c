/*
 * Program: Battlefield 1942
 * Function: FUN_00789ecc
 * Entry: 00789ecc
 * Naming: address-based
 */


ulonglong FUN_00789ecc(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_00787bec(5);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


