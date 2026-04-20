/*
 * Program: Battlefield 1942
 * Function: FUN_0004814c
 * Entry: 0004814c
 * Naming: address-based
 */


ulonglong FUN_0004814c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.32577e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


