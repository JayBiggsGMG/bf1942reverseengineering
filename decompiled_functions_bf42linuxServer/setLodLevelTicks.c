// Original: setLodLevelTicks
// Cleaned: setLodLevelTicks
// Address: 0x0849FBC0


/* dice::bf::ai::BotManager::setLodLevelTicks(unsigned int, unsigned int, unsigned int) */

void __thiscall
dice::bf::ai::BotManager::setLodLevelTicks(BotManager *this,uint param_1,uint param_2,uint param_3)

{
  *(uint *)(this + 0x90) = param_1;
  *(uint *)(this + 0x94) = param_2;
  *(uint *)(this + 0x98) = param_3;
  return;
}

