// Original: getUrgency
// Cleaned: getUrgency
// Address: 0x0853F630


/* dice::bf::ai::WPPatrol::getUrgency(dice::ref2::Pos3 const&, dice::bf::ai::Bot*) */

longdouble dice::bf::ai::WPPatrol::getUrgency(Pos3 *param_1,Bot *param_2)

{
  int iVar1;
  _List_node *p_Var2;
  float fVar3;
  float fVar4;
  float fVar5;
  int *piVar6;
  longdouble lVar7;
  
  if (param_1[6] == '\0') {
    iVar1 = **(int **)(param_1 + 0x10);
    fVar4 = *(float *)(iVar1 + 8) - *(float *)param_2;
    fVar3 = *(float *)(iVar1 + 0xc) - *(float *)(param_2 + 4);
    fVar5 = *(float *)(iVar1 + 0x10) - *(float *)(param_2 + 8);
    if (fVar5 * fVar5 + fVar4 * fVar4 + fVar3 * fVar3 <
        *(float *)(param_1 + 8) * *(float *)(param_1 + 8)) {
      iVar1 = *(int *)(param_1 + 0x10);
      piVar6 = (int *)std::list<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::_M_create_node
                                ((list<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *)
                                 (param_1 + 0x10),(Pos3 *)(**(int **)(param_1 + 0x10) + 8));
      *piVar6 = iVar1;
      piVar6[1] = *(int *)(iVar1 + 4);
      **(undefined4 **)(iVar1 + 4) = piVar6;
      *(int **)(iVar1 + 4) = piVar6;
      p_Var2 = (_List_node *)**(undefined4 **)(param_1 + 0x10);
      iVar1 = *(int *)p_Var2;
      piVar6 = *(int **)(p_Var2 + 4);
      *(int **)(iVar1 + 4) = piVar6;
      *piVar6 = iVar1;
      std::__simple_alloc<std::_List_node<dice::ref2::Pos3>,std::__default_alloc_template<true,0>>::
      deallocate(p_Var2,1);
      param_1[4] = 1;
    }
    lVar7 = (longdouble)1;
  }
  else {
    lVar7 = (longdouble)0;
  }
  return lVar7;
}

