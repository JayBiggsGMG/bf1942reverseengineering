/*
 * Program: Battlefield 1942
 * Function: FUN_00138888
 * Entry: 00138888
 * Naming: address-based
 */


ulonglong FUN_00138888(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.33194e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


