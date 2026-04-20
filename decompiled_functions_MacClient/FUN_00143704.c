/*
 * Program: Battlefield 1942
 * Function: FUN_00143704
 * Entry: 00143704
 * Naming: address-based
 */


ulonglong FUN_00143704(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.33558e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


