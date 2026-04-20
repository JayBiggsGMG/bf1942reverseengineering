// Original: erase
// Cleaned: erase
// Address: 0x08243560


/* std::_Rb_tree<dice::ref2::world::IObject*, dice::ref2::world::IObject*,
   std::_Identity<dice::ref2::world::IObject*>, std::less<dice::ref2::world::IObject*>,
   std::allocator<dice::ref2::world::IObject*> >::erase(dice::ref2::world::IObject* const&) */

int std::
    _Rb_tree<dice::ref2::world::IObject*,dice::ref2::world::IObject*,std::_Identity<dice::ref2::world::IObject*>,std::less<dice::ref2::world::IObject*>,std::allocator<dice::ref2::world::IObject*>>
    ::erase(IObject **param_1)

{
  int iVar1;
  IObject *local_6c [4];
  IObject *local_5c [4];
  IObject *local_4c [4];
  IObject *local_3c [4];
  IObject *local_2c;
  IObject *local_28;
  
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
  erase((_Rb_tree<dice::ref2::world::IObject*,dice::ref2::world::IObject*,std::_Identity<dice::ref2::world::IObject*>,std::less<dice::ref2::world::IObject*>,std::allocator<dice::ref2::world::IObject*>>
         *)param_1,local_5c,local_6c,(_Rb_tree_base_iterator *)local_5c);
  return iVar1;
}

