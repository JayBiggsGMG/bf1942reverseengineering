/*
 * Program: Battlefield 1942
 * Function: FUN_00761e08
 * Entry: 00761e08
 * Naming: address-based
 */


ulonglong FUN_00761e08(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::BotBehaviourManager::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


