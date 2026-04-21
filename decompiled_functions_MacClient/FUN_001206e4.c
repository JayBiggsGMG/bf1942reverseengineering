/*
 * Program: Battlefield 1942
 * Function: FUN_001206e4
 * Entry: 001206e4
 * Naming: address-based
 */


ulonglong FUN_001206e4(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.3311e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


