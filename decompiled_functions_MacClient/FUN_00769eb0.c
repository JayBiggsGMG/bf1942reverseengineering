/*
 * Program: Battlefield 1942
 * Function: FUN_00769eb0
 * Entry: 00769eb0
 * Naming: address-based
 */


ulonglong FUN_00769eb0(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::StrategyManager::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


