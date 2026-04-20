/*
 * Program: Battlefield 1942
 * Function: FUN_00127bc0
 * Entry: 00127bc0
 * Naming: address-based
 */


ulonglong FUN_00127bc0(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.32998e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


