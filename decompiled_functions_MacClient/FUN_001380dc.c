/*
 * Program: Battlefield 1942
 * Function: FUN_001380dc
 * Entry: 001380dc
 * Naming: address-based
 */


ulonglong FUN_001380dc(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.33082e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


