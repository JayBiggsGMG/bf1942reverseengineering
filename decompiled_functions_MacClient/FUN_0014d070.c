/*
 * Program: Battlefield 1942
 * Function: FUN_0014d070
 * Entry: 0014d070
 * Naming: address-based
 */


ulonglong FUN_0014d070(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.3346e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


