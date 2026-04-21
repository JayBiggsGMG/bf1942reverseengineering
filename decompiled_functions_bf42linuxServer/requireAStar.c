// Original: requireAStar
// Cleaned: requireAStar
// Address: 0x08485080


/* dice::bf::ai::AIPathfinding::requireAStar(int&) */

bool __thiscall dice::bf::ai::AIPathfinding::requireAStar(AIPathfinding *this,int *param_1)

{
  int *piVar1;
  _List_node *p_Var2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  while( true ) {
    piVar1 = *(int **)(this + 0x38);
    if (((int *)*piVar1 == piVar1) || ((uint)((int *)*piVar1)[2] < *(uint *)(this + 0x34))) break;
    p_Var2 = (_List_node *)*piVar1;
    iVar3 = *(int *)p_Var2;
    piVar1 = *(int **)(p_Var2 + 4);
    *(int **)(iVar3 + 4) = piVar1;
    *piVar1 = iVar3;
    std::__simple_alloc<std::_List_node<unsigned_int>,std::__default_alloc_template<true,0>>::
    deallocate(p_Var2,1);
  }
  piVar4 = (int *)*piVar1;
  if (piVar4 != piVar1) {
    *param_1 = piVar4[2];
    p_Var2 = (_List_node *)**(undefined4 **)(this + 0x38);
    iVar3 = *(int *)p_Var2;
    piVar5 = *(int **)(p_Var2 + 4);
    *(int **)(iVar3 + 4) = piVar5;
    *piVar5 = iVar3;
    std::__simple_alloc<std::_List_node<unsigned_int>,std::__default_alloc_template<true,0>>::
    deallocate(p_Var2,1);
    *(undefined1 *)(*param_1 * 8 + *(int *)(this + 0x3c) + 4) = 1;
  }
  return piVar4 != piVar1;
}

