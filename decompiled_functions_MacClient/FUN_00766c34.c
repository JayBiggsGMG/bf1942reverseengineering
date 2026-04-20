/*
 * Program: Battlefield 1942
 * Function: FUN_00766c34
 * Entry: 00766c34
 * Naming: address-based
 */


ulonglong FUN_00766c34(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::StrategyManager::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


