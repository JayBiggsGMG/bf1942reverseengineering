/*
 * Program: Battlefield 1942
 * Function: FUN_003c6730
 * Entry: 003c6730
 * Naming: address-based
 */


ulonglong FUN_003c6730(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.33124e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


