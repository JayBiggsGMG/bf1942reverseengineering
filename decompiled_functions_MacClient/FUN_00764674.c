/*
 * Program: Battlefield 1942
 * Function: FUN_00764674
 * Entry: 00764674
 * Naming: address-based
 */


ulonglong FUN_00764674(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::IAISettingsModifier::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


