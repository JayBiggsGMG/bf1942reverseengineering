/*
 * Program: Battlefield 1942
 * Function: FUN_0018898c
 * Entry: 0018898c
 * Naming: address-based
 */


ulonglong FUN_0018898c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.32521e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


