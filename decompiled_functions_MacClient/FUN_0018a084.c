/*
 * Program: Battlefield 1942
 * Function: FUN_0018a084
 * Entry: 0018a084
 * Naming: address-based
 */


ulonglong FUN_0018a084(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.32521e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


