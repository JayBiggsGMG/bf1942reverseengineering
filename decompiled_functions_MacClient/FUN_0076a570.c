/*
 * Program: Battlefield 1942
 * Function: FUN_0076a570
 * Entry: 0076a570
 * Naming: address-based
 */


ulonglong FUN_0076a570(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::StrategyManager::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


