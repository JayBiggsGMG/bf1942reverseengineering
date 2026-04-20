/*
 * Program: Battlefield 1942
 * Function: FUN_00142440
 * Entry: 00142440
 * Naming: address-based
 */


ulonglong FUN_00142440(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.33558e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


