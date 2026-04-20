/*
 * Program: Battlefield 1942
 * Function: FUN_001813ac
 * Entry: 001813ac
 * Naming: address-based
 */


ulonglong FUN_001813ac(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.3269e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


