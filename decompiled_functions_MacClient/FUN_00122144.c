/*
 * Program: Battlefield 1942
 * Function: FUN_00122144
 * Entry: 00122144
 * Naming: address-based
 */


ulonglong FUN_00122144(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.3297e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


