/*
 * Program: Battlefield 1942
 * Function: FUN_001285c4
 * Entry: 001285c4
 * Naming: address-based
 */


ulonglong FUN_001285c4(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.32998e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


