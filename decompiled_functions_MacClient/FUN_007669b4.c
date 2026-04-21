/*
 * Program: Battlefield 1942
 * Function: FUN_007669b4
 * Entry: 007669b4
 * Naming: address-based
 */


ulonglong FUN_007669b4(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::StrategyManager::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


