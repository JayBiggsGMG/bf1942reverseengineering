/*
 * Program: Battlefield 1942
 * Function: FUN_0017a318
 * Entry: 0017a318
 * Naming: address-based
 */


ulonglong FUN_0017a318(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.3269e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


