/*
 * Program: Battlefield 1942
 * Function: FUN_0017e974
 * Entry: 0017e974
 * Naming: address-based
 */


ulonglong FUN_0017e974(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.3269e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


