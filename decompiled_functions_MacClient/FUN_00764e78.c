/*
 * Program: Battlefield 1942
 * Function: FUN_00764e78
 * Entry: 00764e78
 * Naming: address-based
 */


ulonglong FUN_00764e78(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::StrategyManager::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


