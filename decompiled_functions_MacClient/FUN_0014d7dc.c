/*
 * Program: Battlefield 1942
 * Function: FUN_0014d7dc
 * Entry: 0014d7dc
 * Naming: address-based
 */


ulonglong FUN_0014d7dc(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.33544e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


