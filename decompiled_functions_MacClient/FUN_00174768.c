/*
 * Program: Battlefield 1942
 * Function: FUN_00174768
 * Entry: 00174768
 * Naming: address-based
 */


ulonglong FUN_00174768(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.32479e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


