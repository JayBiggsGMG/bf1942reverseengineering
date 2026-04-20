/*
 * Program: Battlefield 1942
 * Function: FUN_00138cfc
 * Entry: 00138cfc
 * Naming: address-based
 */


ulonglong FUN_00138cfc(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.33194e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


