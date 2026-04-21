/*
 * Program: Battlefield 1942
 * Function: FUN_0013d1a8
 * Entry: 0013d1a8
 * Naming: address-based
 */


ulonglong FUN_0013d1a8(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate(0xc4c2);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


