/*
 * Program: Battlefield 1942
 * Function: FUN_003c6a08
 * Entry: 003c6a08
 * Naming: address-based
 */


ulonglong FUN_003c6a08(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.33124e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


