/*
 * Program: Battlefield 1942
 * Function: FUN_0075ea30
 * Entry: 0075ea30
 * Naming: address-based
 */


ulonglong FUN_0075ea30(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::IAISettingsModifier::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


