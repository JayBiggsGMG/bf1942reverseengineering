// Original: _M_insert_dispatch<std::_List_iterator<dice::ref2::Vec2,dice::ref2::Vec2&,dice::ref2::Vec2*>>
// Cleaned: ref2::Vec2
// Address: 0x0865D4A0


/* void std::list<dice::ref2::Vec2, std::allocator<dice::ref2::Vec2>
   >::_M_insert_dispatch<std::_List_iterator<dice::ref2::Vec2, dice::ref2::Vec2&, dice::ref2::Vec2*>
   >(std::_List_iterator<dice::ref2::Vec2, dice::ref2::Vec2&, dice::ref2::Vec2*>,
   std::_List_iterator<dice::ref2::Vec2, dice::ref2::Vec2&, dice::ref2::Vec2*>,
   std::_List_iterator<dice::ref2::Vec2, dice::ref2::Vec2&, dice::ref2::Vec2*>, __false_type) */

void std::list<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::
     _M_insert_dispatch<std::_List_iterator<dice::ref2::Vec2,dice::ref2::Vec2&,dice::ref2::Vec2*>>
               (undefined4 param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = *param_3;
  if (iVar4 != *param_4) {
    do {
      iVar1 = *param_2;
      piVar3 = (int *)__simple_alloc<std::_List_node<dice::ref2::Vec2>,std::__default_alloc_template<true,0>>
                      ::allocate(1);
      if (piVar3 != (int *)0xfffffff8) {
        iVar2 = *(int *)(iVar4 + 8);
        piVar3[3] = *(int *)(iVar4 + 0xc);
        piVar3[2] = iVar2;
      }
      *piVar3 = iVar1;
      piVar3[1] = *(int *)(iVar1 + 4);
      **(undefined4 **)(iVar1 + 4) = piVar3;
      *(int **)(iVar1 + 4) = piVar3;
      iVar4 = *(int *)*param_3;
      *param_3 = iVar4;
    } while (iVar4 != *param_4);
  }
  return;
}

