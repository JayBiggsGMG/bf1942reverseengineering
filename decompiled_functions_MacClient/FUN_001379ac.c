/*
 * Program: Battlefield 1942
 * Function: FUN_001379ac
 * Entry: 001379ac
 * Naming: address-based
 */


ulonglong FUN_001379ac(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.3318e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


