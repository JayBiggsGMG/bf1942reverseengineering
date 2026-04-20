/*
 * Program: Battlefield 1942
 * Function: FUN_00187404
 * Entry: 00187404
 * Naming: address-based
 */


ulonglong FUN_00187404(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.32676e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


