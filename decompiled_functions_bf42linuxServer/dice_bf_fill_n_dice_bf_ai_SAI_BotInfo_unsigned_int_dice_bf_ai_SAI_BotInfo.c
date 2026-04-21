// Original: fill_n<dice::bf::ai::SAI::BotInfo**,unsigned_int,dice::bf::ai::SAI::BotInfo*>
// Cleaned: SAI::BotInfo
// Address: 0x0863F880


/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* dice::bf::ai::SAI::BotInfo** std::fill_n<dice::bf::ai::SAI::BotInfo**, unsigned int,
   dice::bf::ai::SAI::BotInfo*>(dice::bf::ai::SAI::BotInfo**, unsigned int,
   dice::bf::ai::SAI::BotInfo* const&) */

BotInfo **
std::fill_n<dice::bf::ai::SAI::BotInfo**,unsigned_int,dice::bf::ai::SAI::BotInfo*>
          (BotInfo **param_1,uint param_2,BotInfo **param_3)

{
  for (; param_2 != 0; param_2 = param_2 - 1) {
    *param_1 = *param_3;
    param_1 = param_1 + 1;
  }
  return param_1;
}

