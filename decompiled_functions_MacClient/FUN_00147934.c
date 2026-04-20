/*
 * Program: Battlefield 1942
 * Function: FUN_00147934
 * Entry: 00147934
 * Naming: address-based
 */


ulonglong FUN_00147934(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate(0xc4c9);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


