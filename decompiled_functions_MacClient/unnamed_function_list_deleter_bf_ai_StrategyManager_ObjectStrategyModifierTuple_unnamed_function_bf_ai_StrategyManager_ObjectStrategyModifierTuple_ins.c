/*
 * Program: Battlefield 1942
 * Function: std::__list_deleter<dice::bf::ai::StrategyManager::ObjectStrategyModifierTuple,std::allocator<dice::bf::ai::StrategyManager::ObjectStrategyModifierTuple>>::insert
 * Entry: 008e868c
 * Naming: semantic
 */


/* std::__list_deleter<dice::bf::ai::StrategyManager::ObjectStrategyModifierTuple,
   std::allocator<dice::bf::ai::StrategyManager::ObjectStrategyModifierTuple>
   >::insert(std::__list_deleter<dice::bf::ai::StrategyManager::ObjectStrategyModifierTuple,
   std::allocator<dice::bf::ai::StrategyManager::ObjectStrategyModifierTuple>
   >::generic_iterator<(__bool8)0>, dice::bf::ai::StrategyManager::ObjectStrategyModifierTuple
   const&) */

void std::
     __list_deleter<dice::bf::ai::StrategyManager::ObjectStrategyModifierTuple,std::allocator<dice::bf::ai::StrategyManager::ObjectStrategyModifierTuple>>
     ::insert(undefined4 *param_1,int *param_2,undefined4 *param_3,string *param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  longlong lVar4;
  
  piVar3 = operator_new(0x1c);
  if ((longlong)(int)piVar3 == 0) {
    _fprintf((FILE *)&DAT_00950758,"Memory allocation failure");
                    /* WARNING: Subroutine does not return */
    _abort();
  }
  lVar4 = (longlong)(int)piVar3 + 8;
  if (lVar4 != 0) {
    string::string((string *)lVar4,param_4);
    iVar1 = *(int *)(param_4 + 0x10);
    piVar3[5] = *(int *)(param_4 + 0xc);
    piVar3[6] = iVar1;
  }
  piVar2 = (int *)*param_3;
  *(int **)(*piVar2 + 4) = piVar3;
  *piVar3 = *piVar2;
  *piVar2 = (int)piVar3;
  piVar3[1] = (int)piVar2;
  *param_2 = *param_2 + 1;
  *param_1 = piVar3;
  return;
}


