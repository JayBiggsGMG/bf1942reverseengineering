/*
 * Program: Battlefield 1942
 * Function: FUN_0009fcf8
 * Entry: 0009fcf8
 * Naming: address-based
 */


ulonglong FUN_0009fcf8(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.32648e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


