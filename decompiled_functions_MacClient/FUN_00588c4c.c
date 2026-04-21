/*
 * Program: Battlefield 1942
 * Function: FUN_00588c4c
 * Entry: 00588c4c
 * Naming: address-based
 */


ulonglong FUN_00588c4c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::Setup::getBfMenu(dice::bf::setup);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


