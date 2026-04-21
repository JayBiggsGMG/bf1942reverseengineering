/*
 * Program: Battlefield 1942
 * Function: FUN_000b6f78
 * Entry: 000b6f78
 * Naming: address-based
 */


ulonglong FUN_000b6f78(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.3262e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


