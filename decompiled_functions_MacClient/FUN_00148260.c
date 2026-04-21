/*
 * Program: Battlefield 1942
 * Function: FUN_00148260
 * Entry: 00148260
 * Naming: address-based
 */


ulonglong FUN_00148260(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.33432e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


