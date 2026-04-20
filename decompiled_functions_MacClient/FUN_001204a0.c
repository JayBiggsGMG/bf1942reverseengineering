/*
 * Program: Battlefield 1942
 * Function: FUN_001204a0
 * Entry: 001204a0
 * Naming: address-based
 */


ulonglong FUN_001204a0(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.3311e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


