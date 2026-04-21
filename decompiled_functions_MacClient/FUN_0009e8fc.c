/*
 * Program: Battlefield 1942
 * Function: FUN_0009e8fc
 * Entry: 0009e8fc
 * Naming: address-based
 */


ulonglong FUN_0009e8fc(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.32563e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


