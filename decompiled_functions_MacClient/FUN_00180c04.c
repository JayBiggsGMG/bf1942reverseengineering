/*
 * Program: Battlefield 1942
 * Function: FUN_00180c04
 * Entry: 00180c04
 * Naming: address-based
 */


ulonglong FUN_00180c04(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.3269e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


