/*
 * Program: Battlefield 1942
 * Function: FUN_00145c10
 * Entry: 00145c10
 * Naming: address-based
 */


ulonglong FUN_00145c10(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.33026e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


