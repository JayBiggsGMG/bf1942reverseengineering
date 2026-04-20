/*
 * Program: Battlefield 1942
 * Function: FUN_007694cc
 * Entry: 007694cc
 * Naming: address-based
 */


ulonglong FUN_007694cc(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::StrategyManager::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


