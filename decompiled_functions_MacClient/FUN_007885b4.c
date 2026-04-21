/*
 * Program: Battlefield 1942
 * Function: FUN_007885b4
 * Entry: 007885b4
 * Naming: address-based
 */


ulonglong FUN_007885b4(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_00787bec(5);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


