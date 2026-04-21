// Original: __distance<std::_List_iterator<dice::ref2::world::ObjectHolder*,dice::ref2::world::ObjectHolder*const&,dice::ref2::world::ObjectHolder*const*>>
// Cleaned: ObjectHolder::const
// Address: 0x081AD3E0


/* std::iterator_traits<std::_List_iterator<dice::ref2::world::ObjectHolder*,
   dice::ref2::world::ObjectHolder* const&, dice::ref2::world::ObjectHolder* const*>
   >::difference_type std::__distance<std::_List_iterator<dice::ref2::world::ObjectHolder*,
   dice::ref2::world::ObjectHolder* const&, dice::ref2::world::ObjectHolder* const*>
   >(std::_List_iterator<dice::ref2::world::ObjectHolder*, dice::ref2::world::ObjectHolder* const&,
   dice::ref2::world::ObjectHolder* const*>, std::_List_iterator<dice::ref2::world::ObjectHolder*,
   dice::ref2::world::ObjectHolder* const&, dice::ref2::world::ObjectHolder* const*>,
   std::input_iterator_tag) */

int std::
    __distance<std::_List_iterator<dice::ref2::world::ObjectHolder*,dice::ref2::world::ObjectHolder*const&,dice::ref2::world::ObjectHolder*const*>>
              (undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = 0;
  for (; param_1 != param_2; param_1 = (undefined4 *)*param_1) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}

