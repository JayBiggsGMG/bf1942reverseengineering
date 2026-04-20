// Original: _M_insert_dispatch<std::_List_iterator<dice::ref2::Pos3,dice::ref2::Pos3_const&,dice::ref2::Pos3_const*>>
// Cleaned: Pos3::const
// Address: 0x0853CDB0


/* void std::list<dice::ref2::Pos3, std::allocator<dice::ref2::Pos3>
   >::_M_insert_dispatch<std::_List_iterator<dice::ref2::Pos3, dice::ref2::Pos3 const&,
   dice::ref2::Pos3 const*> >(std::_List_iterator<dice::ref2::Pos3, dice::ref2::Pos3&,
   dice::ref2::Pos3*>, std::_List_iterator<dice::ref2::Pos3, dice::ref2::Pos3 const&,
   dice::ref2::Pos3 const*>, std::_List_iterator<dice::ref2::Pos3, dice::ref2::Pos3 const&,
   dice::ref2::Pos3 const*>, __false_type) */

void std::list<dice::ref2::Pos3,std::allocator<dice::ref2::Pos3>>::
     _M_insert_dispatch<std::_List_iterator<dice::ref2::Pos3,dice::ref2::Pos3_const&,dice::ref2::Pos3_const*>>
               (undefined4 param_1,int *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  int *piVar2;
  
  for (; param_3 != param_4; param_3 = (undefined4 *)*param_3) {
    iVar1 = *param_2;
    piVar2 = (int *)__simple_alloc<std::_List_node<dice::ref2::Pos3>,std::__default_alloc_template<true,0>>
                    ::allocate(1);
    if (piVar2 != (int *)0xfffffff8) {
      piVar2[2] = param_3[2];
      piVar2[3] = param_3[3];
      piVar2[4] = param_3[4];
    }
    *piVar2 = iVar1;
    piVar2[1] = *(int *)(iVar1 + 4);
    **(undefined4 **)(iVar1 + 4) = piVar2;
    *(int **)(iVar1 + 4) = piVar2;
  }
  return;
}

