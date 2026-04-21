// Original: deallocate
// Cleaned: deallocate
// Address: 0x0863FB40


/* std::__simple_alloc<dice::bf::ai::StrategyContainer, std::__default_alloc_template<true, 0>
   >::deallocate(dice::bf::ai::StrategyContainer*, unsigned int) */

void std::__simple_alloc<dice::bf::ai::StrategyContainer,std::__default_alloc_template<true,0>>::
     deallocate(StrategyContainer *param_1,uint param_2)

{
  if (param_2 == 0) {
    return;
  }
  __default_alloc_template<true,0>::deallocate(param_1,param_2 * 0x14);
  return;
}

