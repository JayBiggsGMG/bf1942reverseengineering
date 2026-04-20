/*
 * Program: Battlefield 1942
 * Function: FUN_0075ee04
 * Entry: 0075ee04
 * Naming: address-based
 */


ulonglong FUN_0075ee04(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::IAISettings::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


