/*
 * Program: Battlefield 1942
 * Function: dice::bf::ai::BotManager::getNumberOfActiveBots
 * Entry: 007157b8
 * Naming: semantic
 */


/* dice::bf::ai::BotManager::getNumberOfActiveBots() const */

longlong __thiscall dice::bf::ai::BotManager::getNumberOfActiveBots(BotManager *this)

{
  return (ulonglong)*(uint *)(this + 0x34) - (ulonglong)*(uint *)(this + 0x54);
}


