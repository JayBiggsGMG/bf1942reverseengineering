/*
 * Program: Battlefield 1942
 * Function: FUN_001240ac
 * Entry: 001240ac
 * Naming: address-based
 */


ulonglong FUN_001240ac(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.32998e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


