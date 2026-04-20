/*
 * Program: Battlefield 1942
 * Function: FUN_00778dfc
 * Entry: 00778dfc
 * Naming: address-based
 */


ulonglong FUN_00778dfc(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::IBotManagerModifier::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


