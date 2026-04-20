/*
 * Program: Battlefield 1942
 * Function: FUN_000b3f2c
 * Entry: 000b3f2c
 * Naming: address-based
 */


ulonglong FUN_000b3f2c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.3262e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


