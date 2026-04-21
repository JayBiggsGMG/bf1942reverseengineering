/*
 * Program: Battlefield 1942
 * Function: FUN_00787f78
 * Entry: 00787f78
 * Naming: address-based
 */


ulonglong FUN_00787f78(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_00787bec(5);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


