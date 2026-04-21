/*
 * Program: Battlefield 1942
 * Function: FUN_001402b8
 * Entry: 001402b8
 * Naming: address-based
 */


ulonglong FUN_001402b8(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate(0xc4c6);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


