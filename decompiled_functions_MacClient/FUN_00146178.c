/*
 * Program: Battlefield 1942
 * Function: FUN_00146178
 * Entry: 00146178
 * Naming: address-based
 */


ulonglong FUN_00146178(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.33026e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


