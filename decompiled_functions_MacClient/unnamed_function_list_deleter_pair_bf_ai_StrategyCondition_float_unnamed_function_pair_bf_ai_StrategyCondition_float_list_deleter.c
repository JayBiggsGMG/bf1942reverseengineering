/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<std::pair<dice::bf::ai::StrategyCondition*,float>,std::allocator<std::pair<dice::bf::ai::StrategyCondition*,float>>>::__list_deleter
 * Entry: 008d4e80
 * Naming: semantic
 */


/* std::__list_deleter<std::pair<dice::bf::ai::StrategyCondition*, float>,
   std::allocator<std::pair<dice::bf::ai::StrategyCondition*, float> > >::__list_deleter() */

void __thiscall
std::
__list_deleter<std::pair<dice::bf::ai::StrategyCondition*,float>,std::allocator<std::pair<dice::bf::ai::StrategyCondition*,float>>>
::__list_deleter(__list_deleter<std::pair<dice::bf::ai::StrategyCondition*,float>,std::allocator<std::pair<dice::bf::ai::StrategyCondition*,float>>>
                 *this)

{
  __list_deleter<std::pair<dice::bf::ai::StrategyCondition*,float>,std::allocator<std::pair<dice::bf::ai::StrategyCondition*,float>>>
  *p_Var1;
  
  *(undefined4 *)this = 0;
  p_Var1 = this + 4;
  *(__list_deleter<std::pair<dice::bf::ai::StrategyCondition*,float>,std::allocator<std::pair<dice::bf::ai::StrategyCondition*,float>>>
    **)(this + 8) = p_Var1;
  *(__list_deleter<std::pair<dice::bf::ai::StrategyCondition*,float>,std::allocator<std::pair<dice::bf::ai::StrategyCondition*,float>>>
    **)p_Var1 = p_Var1;
  return;
}


