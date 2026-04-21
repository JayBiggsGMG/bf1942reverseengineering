/*
 * Program: Battlefield 1942
 * Function: FUN_001484c8
 * Entry: 001484c8
 * Naming: address-based
 */


ulonglong FUN_001484c8(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.33236e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


