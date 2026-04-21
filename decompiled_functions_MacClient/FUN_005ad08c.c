/*
 * Program: Battlefield 1942
 * Function: FUN_005ad08c
 * Entry: 005ad08c
 * Naming: address-based
 */


ulonglong FUN_005ad08c(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_00585b8c();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


