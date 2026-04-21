// Original: _M_insert_dispatch<std::_List_iterator<dice::ref2::Vec2,dice::ref2::Vec2_const&,dice::ref2::Vec2_const*>>
// Cleaned: Vec2::const
// Address: 0x08487CE0


/* void std::list<dice::ref2::Vec2, std::allocator<dice::ref2::Vec2>
   >::_M_insert_dispatch<std::_List_iterator<dice::ref2::Vec2, dice::ref2::Vec2 const&,
   dice::ref2::Vec2 const*> >(std::_List_iterator<dice::ref2::Vec2, dice::ref2::Vec2&,
   dice::ref2::Vec2*>, std::_List_iterator<dice::ref2::Vec2, dice::ref2::Vec2 const&,
   dice::ref2::Vec2 const*>, std::_List_iterator<dice::ref2::Vec2, dice::ref2::Vec2 const&,
   dice::ref2::Vec2 const*>, __false_type) */

void std::list<dice::ref2::Vec2,std::allocator<dice::ref2::Vec2>>::
     _M_insert_dispatch<std::_List_iterator<dice::ref2::Vec2,dice::ref2::Vec2_const&,dice::ref2::Vec2_const*>>
               (undefined4 param_1,int *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  for (; param_3 != param_4; param_3 = (undefined4 *)*param_3) {
    iVar1 = *param_2;
    piVar3 = (int *)__simple_alloc<std::_List_node<dice::ref2::Vec2>,std::__default_alloc_template<true,0>>
                    ::allocate(1);
    if (piVar3 != (int *)0xfffffff8) {
      iVar2 = param_3[2];
      piVar3[3] = param_3[3];
      piVar3[2] = iVar2;
    }
    *piVar3 = iVar1;
    piVar3[1] = *(int *)(iVar1 + 4);
    **(undefined4 **)(iVar1 + 4) = piVar3;
    *(int **)(iVar1 + 4) = piVar3;
  }
  return;
}

