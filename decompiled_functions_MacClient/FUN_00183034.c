/*
 * Program: Battlefield 1942
 * Function: FUN_00183034
 * Entry: 00183034
 * Naming: address-based
 */


ulonglong FUN_00183034(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.32507e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


