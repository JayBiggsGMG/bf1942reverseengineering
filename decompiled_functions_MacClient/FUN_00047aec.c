/*
 * Program: Battlefield 1942
 * Function: FUN_00047aec
 * Entry: 00047aec
 * Naming: address-based
 */


ulonglong FUN_00047aec(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.32577e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


