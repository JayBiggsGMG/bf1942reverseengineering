/*
 * Program: Battlefield 1942
 * Function: FUN_00048c0c
 * Entry: 00048c0c
 * Naming: address-based
 */


ulonglong FUN_00048c0c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.32732e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


