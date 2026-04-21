/*
 * Program: Battlefield 1942
 * Function: FUN_00584cdc
 * Entry: 00584cdc
 * Naming: address-based
 */


ulonglong FUN_00584cdc(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::Setup::getBfMenu(dice::bf::setup);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


