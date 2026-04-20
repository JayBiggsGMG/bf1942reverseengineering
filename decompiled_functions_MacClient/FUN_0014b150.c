/*
 * Program: Battlefield 1942
 * Function: FUN_0014b150
 * Entry: 0014b150
 * Naming: address-based
 */


ulonglong FUN_0014b150(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.33236e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


