/*
 * Program: Battlefield 1942
 * Function: FUN_00098644
 * Entry: 00098644
 * Naming: address-based
 */


ulonglong FUN_00098644(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.32563e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


