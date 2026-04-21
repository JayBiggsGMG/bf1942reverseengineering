/*
 * Program: Battlefield 1942
 * Function: FUN_007637a8
 * Entry: 007637a8
 * Naming: address-based
 */


ulonglong FUN_007637a8(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::IAISettings::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


