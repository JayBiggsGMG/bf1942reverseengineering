// Original: deallocate
// Cleaned: deallocate
// Address: 0x084A4770


/* std::__simple_alloc<dice::bf::ai::BotManager::BotInfo*, std::__default_alloc_template<true, 0>
   >::deallocate(dice::bf::ai::BotManager::BotInfo**, unsigned int) */

void std::__simple_alloc<dice::bf::ai::BotManager::BotInfo*,std::__default_alloc_template<true,0>>::
     deallocate(BotInfo **param_1,uint param_2)

{
  if (param_2 == 0) {
    return;
  }
  __default_alloc_template<true,0>::deallocate(param_1,param_2 << 2);
  return;
}

