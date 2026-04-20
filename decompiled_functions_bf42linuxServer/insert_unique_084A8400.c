// Original: insert_unique
// Cleaned: insert::unique
// Address: 0x084A8400


/* std::_Rb_tree<dice::bf::ai::KitTemplate*, std::pair<dice::bf::ai::KitTemplate* const, std::string
   >, std::_Select1st<std::pair<dice::bf::ai::KitTemplate* const, std::string > >,
   std::less<dice::bf::ai::KitTemplate*>, std::allocator<std::pair<dice::bf::ai::KitTemplate* const,
   std::string > > >::insert_unique(std::_Rb_tree_iterator<std::pair<dice::bf::ai::KitTemplate*
   const, std::string >, std::pair<dice::bf::ai::KitTemplate* const, std::string >&,
   std::pair<dice::bf::ai::KitTemplate* const, std::string >*>, std::pair<dice::bf::ai::KitTemplate*
   const, std::string > const&) */

_Rb_tree_node_base *
std::
_Rb_tree<dice::bf::ai::KitTemplate*,std::pair<dice::bf::ai::KitTemplate*const,std::string>,std::_Select1st<std::pair<dice::bf::ai::KitTemplate*const,std::string>>,std::less<dice::bf::ai::KitTemplate*>,std::allocator<std::pair<dice::bf::ai::KitTemplate*const,std::string>>>
::insert_unique(_Rb_tree_node_base *param_1,_Rb_tree_node_base *param_2,int *param_3,uint *param_4)

{
  bool bVar1;
  pair *ppVar2;
  pair *local_3c [4];
  pair *local_2c [7];
  
  ppVar2 = (pair *)*param_3;
  if (ppVar2 != *(pair **)(*(pair **)param_2 + 8)) {
    if (ppVar2 == *(pair **)param_2) {
      if (*param_4 <= *(uint *)(*(int *)(ppVar2 + 0xc) + 0x10)) goto LAB_084a84c1;
    }
    else {
      local_2c[0] = ppVar2;
      _Rb_tree_base_iterator::_M_decrement((_Rb_tree_base_iterator *)local_2c);
      bVar1 = false;
      if ((*(uint *)(local_2c[0] + 0x10) < *param_4) && (*param_4 < *(uint *)(*param_3 + 0x10))) {
        bVar1 = true;
      }
      if (!bVar1) {
        insert_unique((pair *)local_3c);
        goto LAB_084a84a5;
      }
      if (*(int *)(local_2c[0] + 0xc) != 0) {
        ppVar2 = (pair *)*param_3;
        goto LAB_084a8469;
      }
    }
    ppVar2 = (pair *)0x0;
LAB_084a8469:
    _M_insert(param_1,param_2,ppVar2);
    return param_1;
  }
  if ((*(int *)(param_2 + 4) != 0) && (*param_4 < *(uint *)(ppVar2 + 0x10))) goto LAB_084a8469;
LAB_084a84c1:
  insert_unique((pair *)local_2c);
  local_3c[0] = local_2c[0];
LAB_084a84a5:
  *(pair **)param_1 = local_3c[0];
  return param_1;
}

