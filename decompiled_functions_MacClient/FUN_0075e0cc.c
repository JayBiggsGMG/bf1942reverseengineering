/*
 * Program: Battlefield 1942
 * Function: FUN_0075e0cc
 * Entry: 0075e0cc
 * Naming: address-based
 */


ulonglong FUN_0075e0cc(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::IAISettingsModifier::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


