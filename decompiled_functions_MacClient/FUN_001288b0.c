/*
 * Program: Battlefield 1942
 * Function: FUN_001288b0
 * Entry: 001288b0
 * Naming: address-based
 */


ulonglong FUN_001288b0(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.32998e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


