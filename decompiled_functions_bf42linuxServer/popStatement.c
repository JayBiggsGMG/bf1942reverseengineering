// Original: popStatement
// Cleaned: popStatement
// Address: 0x08612F70


/* dice::bf::ai::BAPDebugger::popStatement(dice::bf::ai::BAPStatement*) */

undefined4 __thiscall
dice::bf::ai::BAPDebugger::popStatement(BAPDebugger *this,BAPStatement *param_1)

{
  int *piVar1;
  BAPStatement *pBVar2;
  _List_node *p_Var3;
  undefined4 uVar4;
  int iVar5;
  int *local_6c;
  
  iVar5 = 0;
  local_6c = *(int **)(this + 0x1c);
  for (piVar1 = (int *)*local_6c; piVar1 != local_6c; piVar1 = (int *)*piVar1) {
    iVar5 = iVar5 + 1;
  }
  uVar4 = 0;
  if (iVar5 != 0) {
    if (*(BAPStatement **)(local_6c[1] + 8) == param_1) {
      p_Var3 = (_List_node *)local_6c[1];
      iVar5 = *(int *)p_Var3;
      piVar1 = *(int **)(p_Var3 + 4);
      *(int **)(iVar5 + 4) = piVar1;
      *piVar1 = iVar5;
      std::
      __simple_alloc<std::_List_node<dice::bf::ai::BAPStatement*>,std::__default_alloc_template<true,0>>
      ::deallocate(p_Var3,1);
    }
    else {
      local_6c = (int *)*local_6c;
      piVar1 = *(int **)(this + 0x1c);
      if (local_6c != piVar1) {
        pBVar2 = (BAPStatement *)local_6c[2];
        while ((pBVar2 != param_1 && (local_6c = (int *)*local_6c, local_6c != piVar1))) {
          pBVar2 = (BAPStatement *)local_6c[2];
        }
      }
      if ((BAPStatement *)local_6c[2] != param_1) {
        return 0;
      }
      p_Var3 = (_List_node *)piVar1[1];
      iVar5 = *(int *)p_Var3;
      piVar1 = *(int **)(p_Var3 + 4);
      *(int **)(iVar5 + 4) = piVar1;
      *piVar1 = iVar5;
      std::
      __simple_alloc<std::_List_node<dice::bf::ai::BAPStatement*>,std::__default_alloc_template<true,0>>
      ::deallocate(p_Var3,1);
    }
    uVar4 = 1;
  }
  return uVar4;
}

