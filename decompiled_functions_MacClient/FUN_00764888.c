/*
 * Program: Battlefield 1942
 * Function: FUN_00764888
 * Entry: 00764888
 * Naming: address-based
 */


ulonglong FUN_00764888(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::IAISettings::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


