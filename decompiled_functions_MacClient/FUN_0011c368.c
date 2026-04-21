/*
 * Program: Battlefield 1942
 * Function: FUN_0011c368
 * Entry: 0011c368
 * Naming: address-based
 */


ulonglong FUN_0011c368(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.32984e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


