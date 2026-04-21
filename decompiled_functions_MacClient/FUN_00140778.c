/*
 * Program: Battlefield 1942
 * Function: FUN_00140778
 * Entry: 00140778
 * Naming: address-based
 */


ulonglong FUN_00140778(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate(0xc4c6);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


