// Original: getBotCount
// Cleaned: getBotCount
// Address: 0x0849FEE0


/* dice::bf::ai::BotManager::getBotCount() const */

int __thiscall dice::bf::ai::BotManager::getBotCount(BotManager *this)

{
  return *(int *)(this + 0x24) - *(int *)(this + 0x20) >> 2;
}

