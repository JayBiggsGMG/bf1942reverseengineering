/*
 * Program: Battlefield 1942
 * Function: FUN_000ab12c
 * Entry: 000ab12c
 * Naming: address-based
 */


ulonglong FUN_000ab12c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.33166e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


