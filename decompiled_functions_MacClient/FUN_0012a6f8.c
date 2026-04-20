/*
 * Program: Battlefield 1942
 * Function: FUN_0012a6f8
 * Entry: 0012a6f8
 * Naming: address-based
 */


ulonglong FUN_0012a6f8(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.32998e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


