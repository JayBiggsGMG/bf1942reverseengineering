// Original: getUrgency
// Cleaned: getUrgency
// Address: 0x0853D0D0


/* dice::bf::ai::WPAltitudePatrol::getUrgency(dice::ref2::Pos3 const&, dice::bf::ai::Bot*) */

longdouble dice::bf::ai::WPAltitudePatrol::getUrgency(Pos3 *param_1,Bot *param_2)

{
  int iVar1;
  _List_node *p_Var2;
  float fVar3;
  float fVar4;
  int *piVar5;
  longdouble lVar6;
  
  if (param_1[6] == '\0') {
    piVar5 = *(int **)(param_1 + 0x18);
    fVar3 = *(float *)param_2 - *(float *)(**(int **)(param_1 + 0x18) + 8);
    fVar4 = *(float *)(param_2 + 8) - *(float *)(*piVar5 + 0x10);
    if (fVar4 * fVar4 + fVar3 * fVar3 < *(float *)(param_1 + 8) * *(float *)(param_1 + 8)) {
      if (ABS(*(float *)(param_2 + 4) - *(float *)(*piVar5 + 8)) < *(float *)(param_1 + 0xc)) {
        iVar1 = *(int *)(param_1 + 0x18);
        piVar5 = (int *)std::list<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::_M_create_node
                                  ((list<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>> *)
                                   (param_1 + 0x18),(Pos3 *)(*piVar5 + 8));
        *piVar5 = iVar1;
        piVar5[1] = *(int *)(iVar1 + 4);
        **(undefined4 **)(iVar1 + 4) = piVar5;
        *(int **)(iVar1 + 4) = piVar5;
        p_Var2 = (_List_node *)**(undefined4 **)(param_1 + 0x18);
        iVar1 = *(int *)p_Var2;
        piVar5 = *(int **)(p_Var2 + 4);
        *(int **)(iVar1 + 4) = piVar5;
        *piVar5 = iVar1;
        std::__simple_alloc<std::_List_node<dice::ref2::Pos3>,std::__default_alloc_template<true,0>>
        ::deallocate(p_Var2,1);
        param_1[4] = 1;
      }
    }
    lVar6 = (longdouble)1;
  }
  else {
    lVar6 = (longdouble)0;
  }
  return lVar6;
}

