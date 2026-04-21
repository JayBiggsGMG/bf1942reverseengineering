/*
 * Program: Battlefield 1942
 * Function: FUN_0059139c
 * Entry: 0059139c
 * Naming: address-based
 */


ulonglong FUN_0059139c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::Setup::getBfMenu(dice::bf::setup);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


