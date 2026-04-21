/*
 * Program: Battlefield 1942
 * Function: FUN_00123de4
 * Entry: 00123de4
 * Naming: address-based
 */


ulonglong FUN_00123de4(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.32998e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


