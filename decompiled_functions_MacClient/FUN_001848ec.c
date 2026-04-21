/*
 * Program: Battlefield 1942
 * Function: FUN_001848ec
 * Entry: 001848ec
 * Naming: address-based
 */


ulonglong FUN_001848ec(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.32507e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


