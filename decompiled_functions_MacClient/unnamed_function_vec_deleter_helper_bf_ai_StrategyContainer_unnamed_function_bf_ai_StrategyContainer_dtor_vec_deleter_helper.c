/*
 * Program: Battlefield 1942
 * Function: std::__vec_deleter_helper<dice::bf::ai::StrategyContainer,std::allocator<dice::bf::ai::StrategyContainer>>::~__vec_deleter_helper
 * Entry: 008d4aec
 * Naming: semantic
 */


/* std::__vec_deleter_helper<dice::bf::ai::StrategyContainer,
   std::allocator<dice::bf::ai::StrategyContainer> >::~__vec_deleter_helper() */

void __thiscall
std::
__vec_deleter_helper<dice::bf::ai::StrategyContainer,std::allocator<dice::bf::ai::StrategyContainer>>
::~__vec_deleter_helper
          (__vec_deleter_helper<dice::bf::ai::StrategyContainer,std::allocator<dice::bf::ai::StrategyContainer>>
           *this)

{
  *(undefined4 *)(this + 4) = 0;
  __vec_deleter<dice::bf::ai::StrategyContainer,std::allocator<dice::bf::ai::StrategyContainer>>::
  ~__vec_deleter((__vec_deleter<dice::bf::ai::StrategyContainer,std::allocator<dice::bf::ai::StrategyContainer>>
                  *)this);
  return;
}


