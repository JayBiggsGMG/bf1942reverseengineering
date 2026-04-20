/*
 * Program: Battlefield 1942
 * Function: FUN_00763ba0
 * Entry: 00763ba0
 * Naming: address-based
 */


ulonglong FUN_00763ba0(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::IAISettingsModifier::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


