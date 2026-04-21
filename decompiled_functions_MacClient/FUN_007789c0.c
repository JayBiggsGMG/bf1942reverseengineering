/*
 * Program: Battlefield 1942
 * Function: FUN_007789c0
 * Entry: 007789c0
 * Naming: address-based
 */


ulonglong FUN_007789c0(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::BotPlacementManager::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


