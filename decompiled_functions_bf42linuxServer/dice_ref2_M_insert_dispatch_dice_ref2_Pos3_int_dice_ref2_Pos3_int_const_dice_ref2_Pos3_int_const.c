// Original: _M_insert_dispatch<std::_List_iterator<std::pair<dice::ref2::Pos3,int>,std::pair<dice::ref2::Pos3,int>const&,std::pair<dice::ref2::Pos3,int>const*>>
// Cleaned: int::const
// Address: 0x0853F2F0


/* void std::list<std::pair<dice::ref2::Pos3, int>, std::allocator<std::pair<dice::ref2::Pos3, int>
   > >::_M_insert_dispatch<std::_List_iterator<std::pair<dice::ref2::Pos3, int>,
   std::pair<dice::ref2::Pos3, int> const&, std::pair<dice::ref2::Pos3, int> const*>
   >(std::_List_iterator<std::pair<dice::ref2::Pos3, int>, std::pair<dice::ref2::Pos3, int>&,
   std::pair<dice::ref2::Pos3, int>*>, std::_List_iterator<std::pair<dice::ref2::Pos3, int>,
   std::pair<dice::ref2::Pos3, int> const&, std::pair<dice::ref2::Pos3, int> const*>,
   std::_List_iterator<std::pair<dice::ref2::Pos3, int>, std::pair<dice::ref2::Pos3, int> const&,
   std::pair<dice::ref2::Pos3, int> const*>, __false_type) */

void std::list<std::pair<dice::ref2::Pos3,int>,std::allocator<std::pair<dice::ref2::Pos3,int>>>::
     _M_insert_dispatch<std::_List_iterator<std::pair<dice::ref2::Pos3,int>,std::pair<dice::ref2::Pos3,int>const&,std::pair<dice::ref2::Pos3,int>const*>>
               (undefined4 param_1,int *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  int *piVar2;
  
  for (; param_3 != param_4; param_3 = (undefined4 *)*param_3) {
    iVar1 = *param_2;
    piVar2 = (int *)__simple_alloc<std::_List_node<std::pair<dice::ref2::Pos3,int>>,std::__default_alloc_template<true,0>>
                    ::allocate(1);
    if (piVar2 != (int *)0xfffffff8) {
      piVar2[2] = param_3[2];
      piVar2[3] = param_3[3];
      piVar2[4] = param_3[4];
      piVar2[5] = param_3[5];
    }
    *piVar2 = iVar1;
    piVar2[1] = *(int *)(iVar1 + 4);
    **(undefined4 **)(iVar1 + 4) = piVar2;
    *(int **)(iVar1 + 4) = piVar2;
  }
  return;
}

