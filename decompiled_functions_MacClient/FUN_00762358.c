/*
 * Program: Battlefield 1942
 * Function: FUN_00762358
 * Entry: 00762358
 * Naming: address-based
 */


ulonglong FUN_00762358(void)

{
  ulonglong uVar1;
  
  uVar1 = dice::bf::ai::BotBehaviourManager::getInstance();
  return ((-uVar1 | uVar1) << 0x20) >> 0x3f;
}


