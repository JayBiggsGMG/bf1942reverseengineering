/*
 * Program: Battlefield 1942
 * Function: FUN_00586a28
 * Entry: 00586a28
 * Naming: address-based
 */


ulonglong FUN_00586a28(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::Setup::getBfMenu(dice::bf::setup);
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


