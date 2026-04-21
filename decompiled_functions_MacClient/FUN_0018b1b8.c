/*
 * Program: Battlefield 1942
 * Function: FUN_0018b1b8
 * Entry: 0018b1b8
 * Naming: address-based
 */


ulonglong FUN_0018b1b8(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.32858e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


