/*
 * Program: Battlefield 1942
 * Function: FUN_000ab8d8
 * Entry: 000ab8d8
 * Naming: address-based
 */


ulonglong FUN_000ab8d8(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.33166e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


