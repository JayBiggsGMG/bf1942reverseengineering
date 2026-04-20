/*
 * Program: Battlefield 1942
 * Function: FUN_00131468
 * Entry: 00131468
 * Naming: address-based
 */


ulonglong FUN_00131468(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.33012e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


