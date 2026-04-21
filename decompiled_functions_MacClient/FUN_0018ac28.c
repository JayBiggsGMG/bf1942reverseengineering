/*
 * Program: Battlefield 1942
 * Function: FUN_0018ac28
 * Entry: 0018ac28
 * Naming: address-based
 */


ulonglong FUN_0018ac28(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.32521e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


