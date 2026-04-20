/*
 * Program: Battlefield 1942
 * Function: FUN_007677e4
 * Entry: 007677e4
 * Naming: address-based
 */


ulonglong FUN_007677e4(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::StrategyManager::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


