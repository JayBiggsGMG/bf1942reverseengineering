/*
 * Program: Battlefield 1942
 * Function: FUN_00764bfc
 * Entry: 00764bfc
 * Naming: address-based
 */


ulonglong FUN_00764bfc(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::StrategyManager::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


