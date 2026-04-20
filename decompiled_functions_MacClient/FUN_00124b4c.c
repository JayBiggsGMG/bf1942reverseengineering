/*
 * Program: Battlefield 1942
 * Function: FUN_00124b4c
 * Entry: 00124b4c
 * Naming: address-based
 */


ulonglong FUN_00124b4c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.32998e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


