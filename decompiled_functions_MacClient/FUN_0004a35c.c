/*
 * Program: Battlefield 1942
 * Function: FUN_0004a35c
 * Entry: 0004a35c
 * Naming: address-based
 */


ulonglong FUN_0004a35c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.33362e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


