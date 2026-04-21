/*
 * Program: Battlefield 1942
 * Function: FUN_0075e44c
 * Entry: 0075e44c
 * Naming: address-based
 */


ulonglong FUN_0075e44c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::IAISettingsModifier::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


