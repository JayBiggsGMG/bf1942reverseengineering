// Original: fill_n<__gnu_cxx::__normal_iterator<dice::bf::ai::SAI::BotInfo**,std::vector<dice::bf::ai::SAI::BotInfo*,std::allocator<dice::bf::ai::SAI::BotInfo*>>>,unsigned_int,dice::bf::ai::SAI::BotInfo*>
// Cleaned: SAI::BotInfo
// Address: 0x0863F8A0


/* __gnu_cxx::__normal_iterator<dice::bf::ai::SAI::BotInfo**,
   std::vector<dice::bf::ai::SAI::BotInfo*, std::allocator<dice::bf::ai::SAI::BotInfo*> > >
   std::fill_n<__gnu_cxx::__normal_iterator<dice::bf::ai::SAI::BotInfo**,
   std::vector<dice::bf::ai::SAI::BotInfo*, std::allocator<dice::bf::ai::SAI::BotInfo*> > >,
   unsigned int,
   dice::bf::ai::SAI::BotInfo*>(__gnu_cxx::__normal_iterator<dice::bf::ai::SAI::BotInfo**,
   std::vector<dice::bf::ai::SAI::BotInfo*, std::allocator<dice::bf::ai::SAI::BotInfo*> > >,
   unsigned int, dice::bf::ai::SAI::BotInfo* const&) */

undefined4 *
std::
fill_n<__gnu_cxx::__normal_iterator<dice::bf::ai::SAI::BotInfo**,std::vector<dice::bf::ai::SAI::BotInfo*,std::allocator<dice::bf::ai::SAI::BotInfo*>>>,unsigned_int,dice::bf::ai::SAI::BotInfo*>
          (undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 *param_4)

{
  for (; param_3 != 0; param_3 = param_3 + -1) {
    *param_2 = *param_4;
    param_2 = param_2 + 1;
  }
  *param_1 = param_2;
  return param_1;
}

