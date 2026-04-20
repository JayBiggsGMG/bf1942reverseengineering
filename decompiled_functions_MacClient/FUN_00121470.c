/*
 * Program: Battlefield 1942
 * Function: FUN_00121470
 * Entry: 00121470
 * Naming: address-based
 */


ulonglong FUN_00121470(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.3311e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


