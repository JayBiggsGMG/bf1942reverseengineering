/*
 * Program: Battlefield 1942
 * Function: FUN_00186c54
 * Entry: 00186c54
 * Naming: address-based
 */


ulonglong FUN_00186c54(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.32676e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


