/*
 * Program: Battlefield 1942
 * Function: FUN_00046b9c
 * Entry: 00046b9c
 * Naming: address-based
 */


ulonglong FUN_00046b9c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.32577e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


