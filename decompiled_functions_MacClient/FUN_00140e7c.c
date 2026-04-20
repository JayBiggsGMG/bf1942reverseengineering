/*
 * Program: Battlefield 1942
 * Function: FUN_00140e7c
 * Entry: 00140e7c
 * Naming: address-based
 */


ulonglong FUN_00140e7c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.33208e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


