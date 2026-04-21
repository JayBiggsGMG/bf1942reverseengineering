/*
 * Program: Battlefield 1942
 * Function: FUN_000463f0
 * Entry: 000463f0
 * Naming: address-based
 */


ulonglong FUN_000463f0(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.32577e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


