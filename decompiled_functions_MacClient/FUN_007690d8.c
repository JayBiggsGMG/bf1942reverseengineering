/*
 * Program: Battlefield 1942
 * Function: FUN_007690d8
 * Entry: 007690d8
 * Naming: address-based
 */


ulonglong FUN_007690d8(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::StrategyManager::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


