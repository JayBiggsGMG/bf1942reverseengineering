/*
 * Program: Battlefield 1942
 * Function: FUN_000a8f58
 * Entry: 000a8f58
 * Naming: address-based
 */


ulonglong FUN_000a8f58(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.33166e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


