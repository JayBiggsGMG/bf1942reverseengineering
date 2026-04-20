/*
 * Program: Battlefield 1942
 * Function: FUN_00590c2c
 * Entry: 00590c2c
 * Naming: address-based
 */


ulonglong FUN_00590c2c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::Setup::getBfMenu(dice::bf::setup);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


