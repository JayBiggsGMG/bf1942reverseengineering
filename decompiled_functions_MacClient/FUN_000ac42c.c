/*
 * Program: Battlefield 1942
 * Function: FUN_000ac42c
 * Entry: 000ac42c
 * Naming: address-based
 */


ulonglong FUN_000ac42c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.33166e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


