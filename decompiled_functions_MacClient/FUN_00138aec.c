/*
 * Program: Battlefield 1942
 * Function: FUN_00138aec
 * Entry: 00138aec
 * Naming: address-based
 */


ulonglong FUN_00138aec(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.33194e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


