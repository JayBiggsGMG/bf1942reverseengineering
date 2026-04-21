/*
 * Program: Battlefield 1942
 * Function: FUN_000b80ec
 * Entry: 000b80ec
 * Naming: address-based
 */


ulonglong FUN_000b80ec(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.3262e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


