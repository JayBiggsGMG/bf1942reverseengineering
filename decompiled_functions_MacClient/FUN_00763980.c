/*
 * Program: Battlefield 1942
 * Function: FUN_00763980
 * Entry: 00763980
 * Naming: address-based
 */


ulonglong FUN_00763980(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::IAISettingsModifier::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


