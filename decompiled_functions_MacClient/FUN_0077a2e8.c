/*
 * Program: Battlefield 1942
 * Function: FUN_0077a2e8
 * Entry: 0077a2e8
 * Naming: address-based
 */


ulonglong FUN_0077a2e8(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::IBotManagerModifier::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


