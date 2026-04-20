/*
 * Program: Battlefield 1942
 * Function: FUN_0013fd5c
 * Entry: 0013fd5c
 * Naming: address-based
 */


ulonglong FUN_0013fd5c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate(0xc4c6);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


