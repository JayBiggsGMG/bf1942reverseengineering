/*
 * Program: Battlefield 1942
 * Function: FUN_001476e4
 * Entry: 001476e4
 * Naming: address-based
 */


ulonglong FUN_001476e4(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate(0xc4c9);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


