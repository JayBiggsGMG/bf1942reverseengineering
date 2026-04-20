/*
 * Program: Battlefield 1942
 * Function: FUN_00768960
 * Entry: 00768960
 * Naming: address-based
 */


ulonglong FUN_00768960(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::StrategyManager::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


