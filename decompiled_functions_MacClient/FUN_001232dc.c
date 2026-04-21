/*
 * Program: Battlefield 1942
 * Function: FUN_001232dc
 * Entry: 001232dc
 * Naming: address-based
 */


ulonglong FUN_001232dc(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.3304e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


