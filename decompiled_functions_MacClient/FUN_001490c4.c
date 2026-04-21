/*
 * Program: Battlefield 1942
 * Function: FUN_001490c4
 * Entry: 001490c4
 * Naming: address-based
 */


ulonglong FUN_001490c4(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.33236e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


