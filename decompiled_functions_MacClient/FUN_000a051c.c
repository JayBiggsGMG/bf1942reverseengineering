/*
 * Program: Battlefield 1942
 * Function: FUN_000a051c
 * Entry: 000a051c
 * Naming: address-based
 */


ulonglong FUN_000a051c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate((uint)5.32648e-41);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


