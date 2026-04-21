/*
 * Program: Battlefield 1942
 * Function: FUN_0075f14c
 * Entry: 0075f14c
 * Naming: address-based
 */


ulonglong FUN_0075f14c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::IAISettings::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


