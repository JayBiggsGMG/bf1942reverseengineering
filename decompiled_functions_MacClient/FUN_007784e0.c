/*
 * Program: Battlefield 1942
 * Function: FUN_007784e0
 * Entry: 007784e0
 * Naming: address-based
 */


ulonglong FUN_007784e0(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::BotPlacementManager::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


