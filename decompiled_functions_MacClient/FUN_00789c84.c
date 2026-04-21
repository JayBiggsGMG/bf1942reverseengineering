/*
 * Program: Battlefield 1942
 * Function: FUN_00789c84
 * Entry: 00789c84
 * Naming: address-based
 */


ulonglong FUN_00789c84(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_00787bec(5);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


