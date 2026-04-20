/*
 * Program: Battlefield 1942
 * Function: FUN_001219c8
 * Entry: 001219c8
 * Naming: address-based
 */


ulonglong FUN_001219c8(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.3311e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


