// Original: erase
// Cleaned: erase
// Address: 0x0847D610


/* std::_Rb_tree<int, std::pair<int const, dice::bf::ai::PlayerLODStats>,
   std::_Select1st<std::pair<int const, dice::bf::ai::PlayerLODStats> >, std::less<int>,
   std::allocator<std::pair<int const, dice::bf::ai::PlayerLODStats> > >::erase(int const&) */

int std::
    _Rb_tree<int,std::pair<int_const,dice::bf::ai::PlayerLODStats>,std::_Select1st<std::pair<int_const,dice::bf::ai::PlayerLODStats>>,std::less<int>,std::allocator<std::pair<int_const,dice::bf::ai::PlayerLODStats>>>
    ::erase(int *param_1)

{
  undefined4 extraout_ECX;
  undefined4 uVar1;
  undefined4 extraout_ECX_00;
  int iVar2;
  int local_6c [4];
  int local_5c [4];
  int local_4c [4];
  int local_3c [4];
  int local_2c;
  int local_28;
  
  lower_bound(local_3c);
  iVar2 = 0;
  upper_bound(local_4c);
  local_5c[0] = local_3c[0];
  local_6c[0] = local_4c[0];
  local_2c = local_3c[0];
  local_28 = local_4c[0];
  local_4c[0] = local_3c[0];
  local_3c[0] = local_6c[0];
  uVar1 = extraout_ECX;
  if (local_5c[0] != local_6c[0]) {
    do {
      iVar2 = iVar2 + 1;
      _Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_5c);
      uVar1 = extraout_ECX_00;
    } while (local_5c[0] != local_6c[0]);
  }
  local_6c[0] = local_28;
  local_5c[0] = local_2c;
  erase((_Rb_tree<int,std::pair<int_const,dice::bf::ai::PlayerLODStats>,std::_Select1st<std::pair<int_const,dice::bf::ai::PlayerLODStats>>,std::less<int>,std::allocator<std::pair<int_const,dice::bf::ai::PlayerLODStats>>>
         *)param_1,local_5c,local_6c,uVar1);
  return iVar2;
}

