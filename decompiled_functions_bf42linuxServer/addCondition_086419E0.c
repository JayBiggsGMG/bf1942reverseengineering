// Original: addCondition
// Cleaned: addCondition
// Address: 0x086419E0


/* dice::bf::ai::StrategyPrerequisite::addCondition(dice::bf::ai::StrategyCondition*, float) */

void __thiscall
dice::bf::ai::StrategyPrerequisite::addCondition
          (StrategyPrerequisite *this,StrategyCondition *param_1,float param_2)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 != (StrategyCondition *)0x0) {
    iVar1 = *(int *)this;
    piVar2 = (int *)std::
                    __simple_alloc<std::_List_node<std::pair<dice::bf::ai::StrategyCondition*,float>>,std::__default_alloc_template<true,0>>
                    ::allocate(1);
    if (piVar2 != (int *)0xfffffff8) {
      piVar2[3] = (int)param_2;
      piVar2[2] = (int)param_1;
    }
    *piVar2 = iVar1;
    piVar2[1] = *(int *)(iVar1 + 4);
    **(undefined4 **)(iVar1 + 4) = piVar2;
    *(int **)(iVar1 + 4) = piVar2;
  }
  return;
}

