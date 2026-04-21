/*
 * Program: Battlefield 1942
 * Function: FUN_00124374
 * Entry: 00124374
 * Naming: address-based
 */


ulonglong FUN_00124374(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.32998e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


