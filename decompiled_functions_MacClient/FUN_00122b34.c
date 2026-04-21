/*
 * Program: Battlefield 1942
 * Function: FUN_00122b34
 * Entry: 00122b34
 * Naming: address-based
 */


ulonglong FUN_00122b34(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.3304e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


