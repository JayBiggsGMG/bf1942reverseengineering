/*
 * Program: Battlefield 1942
 * Function: FUN_00138344
 * Entry: 00138344
 * Naming: address-based
 */


ulonglong FUN_00138344(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.33082e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


