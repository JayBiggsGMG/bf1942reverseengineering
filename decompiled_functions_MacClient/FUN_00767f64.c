/*
 * Program: Battlefield 1942
 * Function: FUN_00767f64
 * Entry: 00767f64
 * Naming: address-based
 */


ulonglong FUN_00767f64(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::StrategyManager::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


