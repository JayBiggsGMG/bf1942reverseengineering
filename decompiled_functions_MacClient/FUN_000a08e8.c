/*
 * Program: Battlefield 1942
 * Function: FUN_000a08e8
 * Entry: 000a08e8
 * Naming: address-based
 */


ulonglong FUN_000a08e8(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.32648e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


