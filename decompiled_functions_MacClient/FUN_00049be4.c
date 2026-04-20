/*
 * Program: Battlefield 1942
 * Function: FUN_00049be4
 * Entry: 00049be4
 * Naming: address-based
 */


ulonglong FUN_00049be4(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.32606e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


