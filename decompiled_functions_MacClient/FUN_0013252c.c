/*
 * Program: Battlefield 1942
 * Function: FUN_0013252c
 * Entry: 0013252c
 * Naming: address-based
 */


ulonglong FUN_0013252c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.33012e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


