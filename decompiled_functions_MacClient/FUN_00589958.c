/*
 * Program: Battlefield 1942
 * Function: FUN_00589958
 * Entry: 00589958
 * Naming: address-based
 */


ulonglong FUN_00589958(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_00585b8c();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


