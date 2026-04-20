// Original: fill_n<dice::bf::ai::BotManager::BotInfo**,unsigned_int,dice::bf::ai::BotManager::BotInfo*>
// Cleaned: BotManager::BotInfo
// Address: 0x084A4600


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::bf::ai::BotManager::BotInfo** std::fill_n<dice::bf::ai::BotManager::BotInfo**, unsigned
   int, dice::bf::ai::BotManager::BotInfo*>(dice::bf::ai::BotManager::BotInfo**, unsigned int,
   dice::bf::ai::BotManager::BotInfo* const&) */

BotInfo **
std::fill_n<dice::bf::ai::BotManager::BotInfo**,unsigned_int,dice::bf::ai::BotManager::BotInfo*>
          (BotInfo **param_1,uint param_2,BotInfo **param_3)

{
  for (; param_2 != 0; param_2 = param_2 - 1) {
    *param_1 = *param_3;
    param_1 = param_1 + 1;
  }
  return param_1;
}

