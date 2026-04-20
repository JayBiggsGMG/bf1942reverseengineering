// Original: insert_unique
// Cleaned: insert::unique
// Address: 0x085234B0


/* std::_Rb_tree<dice::bf::ai::WeaponTemplate*, std::pair<dice::bf::ai::WeaponTemplate* const,
   std::string >, std::_Select1st<std::pair<dice::bf::ai::WeaponTemplate* const, std::string > >,
   std::less<dice::bf::ai::WeaponTemplate*>, std::allocator<std::pair<dice::bf::ai::WeaponTemplate*
   const, std::string > >
   >::insert_unique(std::_Rb_tree_iterator<std::pair<dice::bf::ai::WeaponTemplate* const,
   std::string >, std::pair<dice::bf::ai::WeaponTemplate* const, std::string >&,
   std::pair<dice::bf::ai::WeaponTemplate* const, std::string >*>,
   std::pair<dice::bf::ai::WeaponTemplate* const, std::string > const&) */

_Rb_tree_node_base *
std::
_Rb_tree<dice::bf::ai::WeaponTemplate*,std::pair<dice::bf::ai::WeaponTemplate*const,std::string>,std::_Select1st<std::pair<dice::bf::ai::WeaponTemplate*const,std::string>>,std::less<dice::bf::ai::WeaponTemplate*>,std::allocator<std::pair<dice::bf::ai::WeaponTemplate*const,std::string>>>
::insert_unique(_Rb_tree_node_base *param_1,_Rb_tree_node_base *param_2,int *param_3,uint *param_4)

{
  bool bVar1;
  pair *ppVar2;
  pair *local_3c [4];
  pair *local_2c [7];
  
  ppVar2 = (pair *)*param_3;
  if (ppVar2 != *(pair **)(*(pair **)param_2 + 8)) {
    if (ppVar2 == *(pair **)param_2) {
      if (*param_4 <= *(uint *)(*(int *)(ppVar2 + 0xc) + 0x10)) goto LAB_08523571;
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
        goto LAB_08523555;
      }
      if (*(int *)(local_2c[0] + 0xc) != 0) {
        ppVar2 = (pair *)*param_3;
        goto LAB_08523519;
      }
    }
    ppVar2 = (pair *)0x0;
LAB_08523519:
    _M_insert(param_1,param_2,ppVar2);
    return param_1;
  }
  if ((*(int *)(param_2 + 4) != 0) && (*param_4 < *(uint *)(ppVar2 + 0x10))) goto LAB_08523519;
LAB_08523571:
  insert_unique((pair *)local_2c);
  local_3c[0] = local_2c[0];
LAB_08523555:
  *(pair **)param_1 = local_3c[0];
  return param_1;
}

