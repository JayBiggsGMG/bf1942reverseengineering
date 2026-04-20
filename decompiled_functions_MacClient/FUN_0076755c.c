/*
 * Program: Battlefield 1942
 * Function: FUN_0076755c
 * Entry: 0076755c
 * Naming: address-based
 */


ulonglong FUN_0076755c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::StrategyManager::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


