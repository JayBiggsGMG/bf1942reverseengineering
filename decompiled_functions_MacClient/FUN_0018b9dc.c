/*
 * Program: Battlefield 1942
 * Function: FUN_0018b9dc
 * Entry: 0018b9dc
 * Naming: address-based
 */


ulonglong FUN_0018b9dc(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.32858e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


