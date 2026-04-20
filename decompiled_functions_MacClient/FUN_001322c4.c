/*
 * Program: Battlefield 1942
 * Function: FUN_001322c4
 * Entry: 001322c4
 * Naming: address-based
 */


ulonglong FUN_001322c4(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.33012e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


