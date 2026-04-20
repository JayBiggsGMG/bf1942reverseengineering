/*
 * Program: Battlefield 1942
 * Function: FUN_0075efa8
 * Entry: 0075efa8
 * Naming: address-based
 */


ulonglong FUN_0075efa8(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::IAISettings::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


