/*
 * Program: Battlefield 1942
 * Function: FUN_0058a600
 * Entry: 0058a600
 * Naming: address-based
 */


ulonglong FUN_0058a600(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_00585b8c();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


