/*
 * Program: Battlefield 1942
 * Function: FUN_00130d3c
 * Entry: 00130d3c
 * Naming: address-based
 */


ulonglong FUN_00130d3c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.33012e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


