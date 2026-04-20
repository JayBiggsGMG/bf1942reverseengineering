/*
 * Program: Battlefield 1942
 * Function: FUN_001385a8
 * Entry: 001385a8
 * Naming: address-based
 */


ulonglong FUN_001385a8(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.33194e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


