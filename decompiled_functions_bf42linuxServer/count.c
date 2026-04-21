// Original: count
// Cleaned: count
// Address: 0x08196D60


/* std::_Rb_tree<dice::ref2::world::IObjectTemplate const*,
   std::pair<dice::ref2::world::IObjectTemplate const* const, std::pair<dice::ref2::world::IObject*,
   int> >, std::_Select1st<std::pair<dice::ref2::world::IObjectTemplate const* const,
   std::pair<dice::ref2::world::IObject*, int> > >, std::less<dice::ref2::world::IObjectTemplate
   const*>, std::allocator<std::pair<dice::ref2::world::IObjectTemplate const* const,
   std::pair<dice::ref2::world::IObject*, int> > > >::count(dice::ref2::world::IObjectTemplate
   const* const&) const */

int std::
    _Rb_tree<dice::ref2::world::IObjectTemplate_const*,std::pair<dice::ref2::world::IObjectTemplate_const*const,std::pair<dice::ref2::world::IObject*,int>>,std::_Select1st<std::pair<dice::ref2::world::IObjectTemplate_const*const,std::pair<dice::ref2::world::IObject*,int>>>,std::less<dice::ref2::world::IObjectTemplate_const*>,std::allocator<std::pair<dice::ref2::world::IObjectTemplate_const*const,std::pair<dice::ref2::world::IObject*,int>>>>
    ::count(IObjectTemplate **param_1)

{
  int iVar1;
  IObjectTemplate *local_28 [3];
  IObjectTemplate *local_1c;
  IObjectTemplate *local_18 [2];
  
  lower_bound(local_18);
  iVar1 = 0;
  upper_bound(&local_1c);
  local_28[0] = local_18[0];
  while (local_28[0] != local_1c) {
    iVar1 = iVar1 + 1;
    _Rb_tree_base_iterator::_M_increment((_Rb_tree_base_iterator *)local_28);
  }
  return iVar1;
}

