/*
 * Program: Battlefield 1942
 * Function: FUN_000b06f8
 * Entry: 000b06f8
 * Naming: address-based
 */


ulonglong FUN_000b06f8(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.33166e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


