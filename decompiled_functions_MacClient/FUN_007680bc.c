/*
 * Program: Battlefield 1942
 * Function: FUN_007680bc
 * Entry: 007680bc
 * Naming: address-based
 */


ulonglong FUN_007680bc(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::StrategyManager::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


