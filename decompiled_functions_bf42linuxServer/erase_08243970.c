// Original: erase
// Cleaned: erase
// Address: 0x08243970


/* std::_Rb_tree<dice::ref2::world::IPortalEventCallback*, dice::ref2::world::IPortalEventCallback*,
   std::_Identity<dice::ref2::world::IPortalEventCallback*>,
   std::less<dice::ref2::world::IPortalEventCallback*>,
   std::allocator<dice::ref2::world::IPortalEventCallback*>
   >::erase(dice::ref2::world::IPortalEventCallback* const&) */

int std::
    _Rb_tree<dice::ref2::world::IPortalEventCallback*,dice::ref2::world::IPortalEventCallback*,std::_Identity<dice::ref2::world::IPortalEventCallback*>,std::less<dice::ref2::world::IPortalEventCallback*>,std::allocator<dice::ref2::world::IPortalEventCallback*>>
    ::erase(IPortalEventCallback **param_1)

{
  int iVar1;
  IPortalEventCallback *local_6c [4];
  IPortalEventCallback *local_5c [4];
  IPortalEventCallback *local_4c [4];
  IPortalEventCallback *local_3c [4];
  IPortalEventCallback *local_2c;
  IPortalEventCallback *local_28;
  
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
  erase((_Rb_tree<dice::ref2::world::IPortalEventCallback*,dice::ref2::world::IPortalEventCallback*,std::_Identity<dice::ref2::world::IPortalEventCallback*>,std::less<dice::ref2::world::IPortalEventCallback*>,std::allocator<dice::ref2::world::IPortalEventCallback*>>
         *)param_1,local_5c,local_6c,(_Rb_tree_base_iterator *)local_5c);
  return iVar1;
}

