/*
 * Program: Battlefield 1942
 * Function: FUN_0011de78
 * Entry: 0011de78
 * Naming: address-based
 */


ulonglong FUN_0011de78(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.32984e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


