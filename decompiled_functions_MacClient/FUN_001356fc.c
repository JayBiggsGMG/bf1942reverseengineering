/*
 * Program: Battlefield 1942
 * Function: FUN_001356fc
 * Entry: 001356fc
 * Naming: address-based
 */


ulonglong FUN_001356fc(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.3318e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


