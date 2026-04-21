/*
 * Program: Battlefield 1942
 * Function: FUN_001447d8
 * Entry: 001447d8
 * Naming: address-based
 */


ulonglong FUN_001447d8(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.33558e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


