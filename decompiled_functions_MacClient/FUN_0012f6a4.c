/*
 * Program: Battlefield 1942
 * Function: FUN_0012f6a4
 * Entry: 0012f6a4
 * Naming: address-based
 */


ulonglong FUN_0012f6a4(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.33068e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


