/*
 * Program: Battlefield 1942
 * Function: FUN_00184cb4
 * Entry: 00184cb4
 * Naming: address-based
 */


ulonglong FUN_00184cb4(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.32676e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


