/*
 * Program: Battlefield 1942
 * Function: FUN_001399b4
 * Entry: 001399b4
 * Naming: address-based
 */


ulonglong FUN_001399b4(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate(0xc4c2);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


