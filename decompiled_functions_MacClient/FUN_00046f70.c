/*
 * Program: Battlefield 1942
 * Function: FUN_00046f70
 * Entry: 00046f70
 * Naming: address-based
 */


ulonglong FUN_00046f70(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.32577e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


