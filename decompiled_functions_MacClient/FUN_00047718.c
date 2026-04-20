/*
 * Program: Battlefield 1942
 * Function: FUN_00047718
 * Entry: 00047718
 * Naming: address-based
 */


ulonglong FUN_00047718(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.32577e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


