/*
 * Program: Battlefield 1942
 * Function: FUN_00145434
 * Entry: 00145434
 * Naming: address-based
 */


ulonglong FUN_00145434(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.33026e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


