/*
 * Program: Battlefield 1942
 * Function: FUN_00122d44
 * Entry: 00122d44
 * Naming: address-based
 */


ulonglong FUN_00122d44(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.3304e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


