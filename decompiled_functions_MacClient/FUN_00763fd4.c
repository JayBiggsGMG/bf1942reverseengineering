/*
 * Program: Battlefield 1942
 * Function: FUN_00763fd4
 * Entry: 00763fd4
 * Naming: address-based
 */


ulonglong FUN_00763fd4(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::IAISettingsModifier::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


