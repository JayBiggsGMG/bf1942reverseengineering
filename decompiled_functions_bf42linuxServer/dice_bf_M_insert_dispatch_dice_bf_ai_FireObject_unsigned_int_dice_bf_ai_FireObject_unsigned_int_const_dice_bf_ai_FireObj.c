// Original: _M_insert_dispatch<std::_List_iterator<std::pair<dice::bf::ai::FireObject*,unsigned_int>,std::pair<dice::bf::ai::FireObject*,unsigned_int>const&,std::pair<dice::bf::ai::FireObject*,unsigned_int>const*>>
// Cleaned: int::const
// Address: 0x08582580


/* void std::list<std::pair<dice::bf::ai::FireObject*, unsigned int>,
   std::allocator<std::pair<dice::bf::ai::FireObject*, unsigned int> >
   >::_M_insert_dispatch<std::_List_iterator<std::pair<dice::bf::ai::FireObject*, unsigned int>,
   std::pair<dice::bf::ai::FireObject*, unsigned int> const&, std::pair<dice::bf::ai::FireObject*,
   unsigned int> const*> >(std::_List_iterator<std::pair<dice::bf::ai::FireObject*, unsigned int>,
   std::pair<dice::bf::ai::FireObject*, unsigned int>&, std::pair<dice::bf::ai::FireObject*,
   unsigned int>*>, std::_List_iterator<std::pair<dice::bf::ai::FireObject*, unsigned int>,
   std::pair<dice::bf::ai::FireObject*, unsigned int> const&, std::pair<dice::bf::ai::FireObject*,
   unsigned int> const*>, std::_List_iterator<std::pair<dice::bf::ai::FireObject*, unsigned int>,
   std::pair<dice::bf::ai::FireObject*, unsigned int> const&, std::pair<dice::bf::ai::FireObject*,
   unsigned int> const*>, __false_type) */

void std::
     list<std::pair<dice::bf::ai::FireObject*,unsigned_int>,std::allocator<std::pair<dice::bf::ai::FireObject*,unsigned_int>>>
     ::
     _M_insert_dispatch<std::_List_iterator<std::pair<dice::bf::ai::FireObject*,unsigned_int>,std::pair<dice::bf::ai::FireObject*,unsigned_int>const&,std::pair<dice::bf::ai::FireObject*,unsigned_int>const*>>
               (undefined4 param_1,int *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  for (; param_3 != param_4; param_3 = (undefined4 *)*param_3) {
    iVar1 = *param_2;
    piVar3 = (int *)__simple_alloc<std::_List_node<std::pair<dice::bf::ai::FireObject*,unsigned_int>>,std::__default_alloc_template<true,0>>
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

