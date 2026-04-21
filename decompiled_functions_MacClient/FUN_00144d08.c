/*
 * Program: Battlefield 1942
 * Function: FUN_00144d08
 * Entry: 00144d08
 * Naming: address-based
 */


ulonglong FUN_00144d08(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.33026e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


