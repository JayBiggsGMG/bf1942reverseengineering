/*
 * Program: Battlefield 1942
 * Function: FUN_001223c0
 * Entry: 001223c0
 * Naming: address-based
 */


ulonglong FUN_001223c0(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.3297e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


