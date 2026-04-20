/*
 * Program: Battlefield 1942
 * Function: FUN_0012ef74
 * Entry: 0012ef74
 * Naming: address-based
 */


ulonglong FUN_0012ef74(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.33068e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


