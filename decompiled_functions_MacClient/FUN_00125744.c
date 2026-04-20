/*
 * Program: Battlefield 1942
 * Function: FUN_00125744
 * Entry: 00125744
 * Naming: address-based
 */


ulonglong FUN_00125744(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.32998e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


