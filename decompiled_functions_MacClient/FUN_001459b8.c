/*
 * Program: Battlefield 1942
 * Function: FUN_001459b8
 * Entry: 001459b8
 * Naming: address-based
 */


ulonglong FUN_001459b8(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.33026e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


