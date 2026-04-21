/*
 * Program: Battlefield 1942
 * Function: FUN_00146f30
 * Entry: 00146f30
 * Naming: address-based
 */


ulonglong FUN_00146f30(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.33222e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


