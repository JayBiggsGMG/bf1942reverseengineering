/*
 * Program: Battlefield 1942
 * Function: FUN_007649d4
 * Entry: 007649d4
 * Naming: address-based
 */


ulonglong FUN_007649d4(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::StrategyManager::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


