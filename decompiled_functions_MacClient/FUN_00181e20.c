/*
 * Program: Battlefield 1942
 * Function: FUN_00181e20
 * Entry: 00181e20
 * Naming: address-based
 */


ulonglong FUN_00181e20(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.3269e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


