// Original: _M_insert_dispatch<std::_List_iterator<dice::ref2::Pos3,dice::ref2::Pos3&,dice::ref2::Pos3*>>
// Cleaned: ref2::Pos3
// Address: 0x0853CC40


/* void std::list<dice::ref2::Pos3, std::allocator<dice::ref2::Pos3>
   >::_M_insert_dispatch<std::_List_iterator<dice::ref2::Pos3, dice::ref2::Pos3&, dice::ref2::Pos3*>
   >(std::_List_iterator<dice::ref2::Pos3, dice::ref2::Pos3&, dice::ref2::Pos3*>,
   std::_List_iterator<dice::ref2::Pos3, dice::ref2::Pos3&, dice::ref2::Pos3*>,
   std::_List_iterator<dice::ref2::Pos3, dice::ref2::Pos3&, dice::ref2::Pos3*>, __false_type) */

void std::list<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::
     _M_insert_dispatch<std::_List_iterator<dice::ref2::Pos3,dice::ref2::Pos3&,dice::ref2::Pos3*>>
               (undefined4 param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *param_3;
  if (iVar3 != *param_4) {
    do {
      iVar1 = *param_2;
      piVar2 = (int *)__simple_alloc<std::_List_node<dice::ref2::Pos3>,std::__default_alloc_template<true,0>>
                      ::allocate(1);
      if (piVar2 != (int *)0xfffffff8) {
        piVar2[2] = *(int *)(iVar3 + 8);
        piVar2[3] = *(int *)(iVar3 + 0xc);
        piVar2[4] = *(int *)(iVar3 + 0x10);
      }
      *piVar2 = iVar1;
      piVar2[1] = *(int *)(iVar1 + 4);
      **(undefined4 **)(iVar1 + 4) = piVar2;
      *(int **)(iVar1 + 4) = piVar2;
      iVar3 = *(int *)*param_3;
      *param_3 = iVar3;
    } while (iVar3 != *param_4);
  }
  return;
}

