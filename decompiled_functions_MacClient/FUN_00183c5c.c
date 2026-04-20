/*
 * Program: Battlefield 1942
 * Function: FUN_00183c5c
 * Entry: 00183c5c
 * Naming: address-based
 */


ulonglong FUN_00183c5c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.32507e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


