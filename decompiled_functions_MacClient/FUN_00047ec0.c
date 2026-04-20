/*
 * Program: Battlefield 1942
 * Function: FUN_00047ec0
 * Entry: 00047ec0
 * Naming: address-based
 */


ulonglong FUN_00047ec0(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.32577e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


