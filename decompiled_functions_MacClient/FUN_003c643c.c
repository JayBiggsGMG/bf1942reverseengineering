/*
 * Program: Battlefield 1942
 * Function: FUN_003c643c
 * Entry: 003c643c
 * Naming: address-based
 */


ulonglong FUN_003c643c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.33124e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


