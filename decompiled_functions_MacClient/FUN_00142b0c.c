/*
 * Program: Battlefield 1942
 * Function: FUN_00142b0c
 * Entry: 00142b0c
 * Naming: address-based
 */


ulonglong FUN_00142b0c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.33558e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


