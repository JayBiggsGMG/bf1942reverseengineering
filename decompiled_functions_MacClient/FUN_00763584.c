/*
 * Program: Battlefield 1942
 * Function: FUN_00763584
 * Entry: 00763584
 * Naming: address-based
 */


ulonglong FUN_00763584(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::IAISettings::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


