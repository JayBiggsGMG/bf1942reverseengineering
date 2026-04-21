/*
 * Program: Battlefield 1942
 * Function: FUN_00787dd0
 * Entry: 00787dd0
 * Naming: address-based
 */


ulonglong FUN_00787dd0(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_00787bec(5);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


