/*
 * Program: Battlefield 1942
 * Function: FUN_00767db8
 * Entry: 00767db8
 * Naming: address-based
 */


ulonglong FUN_00767db8(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::StrategyManager::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


