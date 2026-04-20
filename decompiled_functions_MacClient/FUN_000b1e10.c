/*
 * Program: Battlefield 1942
 * Function: FUN_000b1e10
 * Entry: 000b1e10
 * Naming: address-based
 */


ulonglong FUN_000b1e10(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.32549e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


