/*
 * Program: Battlefield 1942
 * Function: FUN_001409d8
 * Entry: 001409d8
 * Naming: address-based
 */


ulonglong FUN_001409d8(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate(0xc4c6);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


