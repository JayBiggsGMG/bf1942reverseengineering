/*
 * Program: Battlefield 1942
 * Function: FUN_007897f4
 * Entry: 007897f4
 * Naming: address-based
 */


ulonglong FUN_007897f4(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_00787bec(5);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


