// Original: setLodLevelPriority
// Cleaned: setLodLevelPriority
// Address: 0x0849FBF0


/* dice::bf::ai::BotManager::setLodLevelPriority(unsigned int, unsigned int, unsigned int) */

void __thiscall
dice::bf::ai::BotManager::setLodLevelPriority
          (BotManager *this,uint param_1,uint param_2,uint param_3)

{
  *(uint *)(this + 0x4c) = param_1;
  *(uint *)(this + 0x50) = param_2;
  *(uint *)(this + 0x54) = param_3;
  return;
}

