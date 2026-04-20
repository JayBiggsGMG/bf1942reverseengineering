/*
 * Program: Battlefield 1942
 * Function: FUN_00767b3c
 * Entry: 00767b3c
 * Naming: address-based
 */


ulonglong FUN_00767b3c(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::StrategyManager::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


