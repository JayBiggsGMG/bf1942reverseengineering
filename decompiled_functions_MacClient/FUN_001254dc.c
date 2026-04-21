/*
 * Program: Battlefield 1942
 * Function: FUN_001254dc
 * Entry: 001254dc
 * Naming: address-based
 */


ulonglong FUN_001254dc(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.32998e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


