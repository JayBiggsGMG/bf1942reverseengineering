/*
 * Program: Battlefield 1942
 * Function: FUN_00148994
 * Entry: 00148994
 * Naming: address-based
 */


ulonglong FUN_00148994(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.33236e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


