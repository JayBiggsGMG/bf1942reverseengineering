/*
 * Program: Battlefield 1942
 * Function: FUN_0004ab04
 * Entry: 0004ab04
 * Naming: address-based
 */


ulonglong FUN_0004ab04(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.33362e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


