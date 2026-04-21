/*
 * Program: Battlefield 1942
 * Function: FUN_00762ccc
 * Entry: 00762ccc
 * Naming: address-based
 */


ulonglong FUN_00762ccc(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::IAISettingsModifier::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


