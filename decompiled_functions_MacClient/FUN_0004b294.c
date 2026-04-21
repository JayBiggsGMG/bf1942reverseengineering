/*
 * Program: Battlefield 1942
 * Function: FUN_0004b294
 * Entry: 0004b294
 * Naming: address-based
 */


ulonglong FUN_0004b294(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.3276e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


