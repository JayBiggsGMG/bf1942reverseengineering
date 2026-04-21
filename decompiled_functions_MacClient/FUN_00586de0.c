/*
 * Program: Battlefield 1942
 * Function: FUN_00586de0
 * Entry: 00586de0
 * Naming: address-based
 */


ulonglong FUN_00586de0(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::Setup::getBfMenu(dice::bf::setup);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


