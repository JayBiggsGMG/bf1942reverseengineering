/*
 * Program: Battlefield 1942
 * Function: FUN_00767914
 * Entry: 00767914
 * Naming: address-based
 */


ulonglong FUN_00767914(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::StrategyManager::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


