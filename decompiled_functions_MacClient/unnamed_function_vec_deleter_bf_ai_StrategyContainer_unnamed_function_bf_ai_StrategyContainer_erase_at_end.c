/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter<dice::bf::ai::StrategyContainer,std::allocator<dice::bf::ai::StrategyContainer>>::erase_at_end
 * Entry: 008d48c8
 * Naming: semantic
 */


/* std::__vec_deleter<dice::bf::ai::StrategyContainer,
   std::allocator<dice::bf::ai::StrategyContainer> >::erase_at_end(unsigned long,
   Metrowerks::int2type<0>) */

void std::
     __vec_deleter<dice::bf::ai::StrategyContainer,std::allocator<dice::bf::ai::StrategyContainer>>
     ::erase_at_end(int param_1,int param_2)

{
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) - param_2;
  return;
}


