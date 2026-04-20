/*
 * Program: Battlefield 1942
 * Function: FUN_001468f8
 * Entry: 001468f8
 * Naming: address-based
 */


ulonglong FUN_001468f8(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.33222e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


