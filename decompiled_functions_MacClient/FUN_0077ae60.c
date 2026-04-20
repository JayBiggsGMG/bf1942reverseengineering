/*
 * Program: Battlefield 1942
 * Function: FUN_0077ae60
 * Entry: 0077ae60
 * Naming: address-based
 */


ulonglong FUN_0077ae60(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::IBotManagerModifier::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


