/*
 * Program: Battlefield 1942
 * Function: FUN_00185aac
 * Entry: 00185aac
 * Naming: address-based
 */


ulonglong FUN_00185aac(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.32676e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


