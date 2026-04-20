/*
 * Program: Battlefield 1942
 * Function: FUN_001228b8
 * Entry: 001228b8
 * Naming: address-based
 */


ulonglong FUN_001228b8(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.3304e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


