/*
 * Program: Battlefield 1942
 * Function: FUN_00138ff0
 * Entry: 00138ff0
 * Naming: address-based
 */


ulonglong FUN_00138ff0(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate(0xc4c2);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


