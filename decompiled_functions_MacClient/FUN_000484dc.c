/*
 * Program: Battlefield 1942
 * Function: FUN_000484dc
 * Entry: 000484dc
 * Naming: address-based
 */


ulonglong FUN_000484dc(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.32732e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


