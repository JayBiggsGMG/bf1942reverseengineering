/*
 * Program: Battlefield 1942
 * Function: FUN_00144f6c
 * Entry: 00144f6c
 * Naming: address-based
 */


ulonglong FUN_00144f6c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.33026e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


