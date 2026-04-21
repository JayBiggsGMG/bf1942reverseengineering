/*
 * Program: Battlefield 1942
 * Function: FUN_0014a180
 * Entry: 0014a180
 * Naming: address-based
 */


ulonglong FUN_0014a180(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.33236e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


