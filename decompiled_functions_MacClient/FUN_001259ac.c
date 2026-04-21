/*
 * Program: Battlefield 1942
 * Function: FUN_001259ac
 * Entry: 001259ac
 * Naming: address-based
 */


ulonglong FUN_001259ac(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.32998e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


