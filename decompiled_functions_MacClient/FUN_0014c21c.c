/*
 * Program: Battlefield 1942
 * Function: FUN_0014c21c
 * Entry: 0014c21c
 * Naming: address-based
 */


ulonglong FUN_0014c21c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.33236e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


