// Original: erase
// Cleaned: erase
// Address: 0x083F59A0


/* std::_Rb_tree<dice::ref2::io::Console*, dice::ref2::io::Console*,
   std::_Identity<dice::ref2::io::Console*>, std::less<dice::ref2::io::Console*>,
   std::allocator<dice::ref2::io::Console*> >::erase(dice::ref2::io::Console* const&) */

int std::
    _Rb_tree<dice::ref2::io::Console*,dice::ref2::io::Console*,std::_Identity<dice::ref2::io::Console*>,std::less<dice::ref2::io::Console*>,std::allocator<dice::ref2::io::Console*>>
    ::erase(Console **param_1)

{
  int iVar1;
  Console *local_6c [4];
  Console *local_5c [4];
  Console *local_4c [4];
  Console *local_3c [4];
  Console *local_2c;
  Console *local_28;
  
  lower_bound(local_3c);
  iVar1 = 0;
  upper_bound(local_4c);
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
  erase((_Rb_tree<dice::ref2::io::Console*,dice::ref2::io::Console*,std::_Identity<dice::ref2::io::Console*>,std::less<dice::ref2::io::Console*>,std::allocator<dice::ref2::io::Console*>>
         *)param_1,local_5c,local_6c,(_Rb_tree_base_iterator *)local_5c);
  return iVar1;
}

