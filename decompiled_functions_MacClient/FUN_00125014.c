/*
 * Program: Battlefield 1942
 * Function: FUN_00125014
 * Entry: 00125014
 * Naming: address-based
 */


ulonglong FUN_00125014(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.32998e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


