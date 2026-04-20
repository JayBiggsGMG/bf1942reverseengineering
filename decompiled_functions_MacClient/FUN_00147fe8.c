/*
 * Program: Battlefield 1942
 * Function: FUN_00147fe8
 * Entry: 00147fe8
 * Naming: address-based
 */


ulonglong FUN_00147fe8(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.33432e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


