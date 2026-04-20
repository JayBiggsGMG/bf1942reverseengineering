/*
 * Program: Battlefield 1942
 * Function: FUN_0014a56c
 * Entry: 0014a56c
 * Naming: address-based
 */


ulonglong FUN_0014a56c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.33236e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


