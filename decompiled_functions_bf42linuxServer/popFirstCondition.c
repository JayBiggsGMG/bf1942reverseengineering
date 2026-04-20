// Original: popFirstCondition
// Cleaned: popFirstCondition
// Address: 0x08641A50


/* dice::bf::ai::StrategyPrerequisite::popFirstCondition() */

undefined4 __thiscall
dice::bf::ai::StrategyPrerequisite::popFirstCondition(StrategyPrerequisite *this)

{
  int *piVar1;
  int *piVar2;
  _List_node *p_Var3;
  undefined4 uVar4;
  int iVar5;
  
  iVar5 = 0;
  piVar1 = *(int **)this;
  for (piVar2 = (int *)*piVar1; piVar2 != piVar1; piVar2 = (int *)*piVar2) {
    iVar5 = iVar5 + 1;
  }
  uVar4 = 0;
  if (iVar5 != 0) {
    uVar4 = *(undefined4 *)(*piVar1 + 8);
    p_Var3 = (_List_node *)**(undefined4 **)this;
    piVar1 = *(int **)(p_Var3 + 4);
    iVar5 = *(int *)p_Var3;
    *piVar1 = iVar5;
    *(int **)(iVar5 + 4) = piVar1;
    std::
    __simple_alloc<std::_List_node<std::pair<dice::bf::ai::StrategyCondition*,float>>,std::__default_alloc_template<true,0>>
    ::deallocate(p_Var3,1);
  }
  return uVar4;
}

