/*
 * Program: Battlefield 1942
 * Function: FUN_00590e08
 * Entry: 00590e08
 * Naming: address-based
 */


ulonglong FUN_00590e08(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::Setup::getBfMenu(dice::bf::setup);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


