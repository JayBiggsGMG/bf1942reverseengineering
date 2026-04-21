/*
 * Program: Battlefield 1942
 * Function: FUN_00760758
 * Entry: 00760758
 * Naming: address-based
 */


ulonglong FUN_00760758(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::IAISettingsModifier::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


