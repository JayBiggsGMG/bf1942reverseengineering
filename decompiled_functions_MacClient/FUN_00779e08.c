/*
 * Program: Battlefield 1942
 * Function: FUN_00779e08
 * Entry: 00779e08
 * Naming: address-based
 */


ulonglong FUN_00779e08(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::IBotManagerModifier::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


