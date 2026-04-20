/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<dice::bf::ai::StrategyManager::ObjectStrategyModifierTuple,std::allocator<dice::bf::ai::StrategyManager::ObjectStrategyModifierTuple>>::__list_deleter
 * Entry: 008e8764
 * Naming: semantic
 */


/* std::__list_deleter<dice::bf::ai::StrategyManager::ObjectStrategyModifierTuple,
   std::allocator<dice::bf::ai::StrategyManager::ObjectStrategyModifierTuple> >::__list_deleter() */

void __thiscall
std::
__list_deleter<dice::bf::ai::StrategyManager::ObjectStrategyModifierTuple,std::allocator<dice::bf::ai::StrategyManager::ObjectStrategyModifierTuple>>
::__list_deleter(__list_deleter<dice::bf::ai::StrategyManager::ObjectStrategyModifierTuple,std::allocator<dice::bf::ai::StrategyManager::ObjectStrategyModifierTuple>>
                 *this)

{
  __list_deleter<dice::bf::ai::StrategyManager::ObjectStrategyModifierTuple,std::allocator<dice::bf::ai::StrategyManager::ObjectStrategyModifierTuple>>
  *p_Var1;
  
  *(undefined4 *)this = 0;
  p_Var1 = this + 4;
  *(__list_deleter<dice::bf::ai::StrategyManager::ObjectStrategyModifierTuple,std::allocator<dice::bf::ai::StrategyManager::ObjectStrategyModifierTuple>>
    **)(this + 8) = p_Var1;
  *(__list_deleter<dice::bf::ai::StrategyManager::ObjectStrategyModifierTuple,std::allocator<dice::bf::ai::StrategyManager::ObjectStrategyModifierTuple>>
    **)p_Var1 = p_Var1;
  return;
}


