/*
 * Program: Battlefield 1942
 * Function: FUN_0011dc10
 * Entry: 0011dc10
 * Naming: address-based
 */


ulonglong FUN_0011dc10(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.32984e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


