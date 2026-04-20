/*
 * Program: Battlefield 1942
 * Function: FUN_00147b84
 * Entry: 00147b84
 * Naming: address-based
 */


ulonglong FUN_00147b84(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate(0xc4c9);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


