/*
 * Program: Battlefield 1942
 * Function: FUN_00147dd8
 * Entry: 00147dd8
 * Naming: address-based
 */


ulonglong FUN_00147dd8(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.33376e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


