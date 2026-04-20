// Original: erase
// Cleaned: erase
// Address: 0x0814BE00


/* std::_Rb_tree<unsigned short, std::pair<unsigned short const, dice::bf::GhostObject*>,
   std::_Select1st<std::pair<unsigned short const, dice::bf::GhostObject*> >, std::less<unsigned
   short>, std::allocator<std::pair<unsigned short const, dice::bf::GhostObject*> >
   >::erase(unsigned short const&) */

int std::
    _Rb_tree<unsigned_short,std::pair<unsigned_short_const,dice::bf::GhostObject*>,std::_Select1st<std::pair<unsigned_short_const,dice::bf::GhostObject*>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,dice::bf::GhostObject*>>>
    ::erase(ushort *param_1)

{
  int iVar1;
  int local_6c [4];
  int local_5c [4];
  int local_4c [4];
  int local_3c [4];
  int local_2c;
  int local_28;
  
  lower_bound((ushort *)local_3c);
  iVar1 = 0;
  upper_bound((ushort *)local_4c);
  local_5c[0] = local_3c[0];
  local_6c[0] = local_4c[0];
  local_2c = local_3c[0];
  local_28 = local_4c[0];
  local_4c[0] = local_3c[0];
  local_3c[0] = local_6c[0];
  if (local_5c[0] != local_6c[0]) {
    do {
      iVar1 = iVar1 + 1;
      _Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_5c);
    } while (local_5c[0] != local_6c[0]);
  }
  local_6c[0] = local_28;
  local_5c[0] = local_2c;
  erase((_Rb_tree<unsigned_short,std::pair<unsigned_short_const,dice::bf::GhostObject*>,std::_Select1st<std::pair<unsigned_short_const,dice::bf::GhostObject*>>,std::less<unsigned_short>,std::allocator<std::pair<unsigned_short_const,dice::bf::GhostObject*>>>
         *)param_1,local_5c,local_6c,local_2c);
  return iVar1;
}

