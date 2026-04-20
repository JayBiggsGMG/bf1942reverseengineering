/*
 * Program: Battlefield 1942
 * Function: FUN_0075ebf0
 * Entry: 0075ebf0
 * Naming: address-based
 */


ulonglong FUN_0075ebf0(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::IAISettingsModifier::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


