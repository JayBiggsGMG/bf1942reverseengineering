/*
 * Program: Battlefield 1942
 * Function: FUN_000b1a6c
 * Entry: 000b1a6c
 * Naming: address-based
 */


ulonglong FUN_000b1a6c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.32549e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


