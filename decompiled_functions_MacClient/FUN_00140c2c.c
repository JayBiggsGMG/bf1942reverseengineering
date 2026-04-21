/*
 * Program: Battlefield 1942
 * Function: FUN_00140c2c
 * Entry: 00140c2c
 * Naming: address-based
 */


ulonglong FUN_00140c2c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::ref2::world::getActiveTemplate(0xc4c6);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


