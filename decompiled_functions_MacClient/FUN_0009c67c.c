/*
 * Program: Battlefield 1942
 * Function: FUN_0009c67c
 * Entry: 0009c67c
 * Naming: address-based
 */


ulonglong FUN_0009c67c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.32563e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


