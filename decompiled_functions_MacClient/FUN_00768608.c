/*
 * Program: Battlefield 1942
 * Function: FUN_00768608
 * Entry: 00768608
 * Naming: address-based
 */


ulonglong FUN_00768608(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::StrategyManager::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


