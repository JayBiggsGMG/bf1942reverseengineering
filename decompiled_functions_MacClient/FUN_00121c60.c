/*
 * Program: Battlefield 1942
 * Function: FUN_00121c60
 * Entry: 00121c60
 * Naming: address-based
 */


ulonglong FUN_00121c60(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.3297e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


