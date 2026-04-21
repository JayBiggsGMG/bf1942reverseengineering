/*
 * Program: Battlefield 1942
 * Function: FUN_00188d60
 * Entry: 00188d60
 * Naming: address-based
 */


ulonglong FUN_00188d60(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.32521e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


