/*
 * Program: Battlefield 1942
 * Function: FUN_00779774
 * Entry: 00779774
 * Naming: address-based
 */


ulonglong FUN_00779774(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::IBotManagerModifier::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


