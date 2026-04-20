/*
 * Program: Battlefield 1942
 * Function: FUN_00185604
 * Entry: 00185604
 * Naming: address-based
 */


ulonglong FUN_00185604(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.32676e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


