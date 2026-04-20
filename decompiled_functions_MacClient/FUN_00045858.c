/*
 * Program: Battlefield 1942
 * Function: FUN_00045858
 * Entry: 00045858
 * Naming: address-based
 */


ulonglong FUN_00045858(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.32577e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


