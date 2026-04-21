/*
 * Program: Battlefield 1942
 * Function: FUN_0009f0cc
 * Entry: 0009f0cc
 * Naming: address-based
 */


ulonglong FUN_0009f0cc(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.32563e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


