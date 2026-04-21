/*
 * Program: Battlefield 1942
 * Function: FUN_00182800
 * Entry: 00182800
 * Naming: address-based
 */


ulonglong FUN_00182800(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.32507e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


