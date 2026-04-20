/*
 * Program: Battlefield 1942
 * Function: FUN_00176210
 * Entry: 00176210
 * Naming: address-based
 */


ulonglong FUN_00176210(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.3269e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


