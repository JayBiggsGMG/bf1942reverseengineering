/*
 * Program: Battlefield 1942
 * Function: FUN_005ad2ac
 * Entry: 005ad2ac
 * Naming: address-based
 */


ulonglong FUN_005ad2ac(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_00585b8c();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


