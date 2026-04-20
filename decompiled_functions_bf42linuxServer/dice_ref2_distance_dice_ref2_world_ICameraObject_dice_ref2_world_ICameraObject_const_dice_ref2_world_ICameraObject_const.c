// Original: __distance<std::_List_iterator<dice::ref2::world::ICameraObject*,dice::ref2::world::ICameraObject*const&,dice::ref2::world::ICameraObject*const*>>
// Cleaned: ICameraObject::const
// Address: 0x08323F80


/* std::iterator_traits<std::_List_iterator<dice::ref2::world::ICameraObject*,
   dice::ref2::world::ICameraObject* const&, dice::ref2::world::ICameraObject* const*>
   >::difference_type std::__distance<std::_List_iterator<dice::ref2::world::ICameraObject*,
   dice::ref2::world::ICameraObject* const&, dice::ref2::world::ICameraObject* const*>
   >(std::_List_iterator<dice::ref2::world::ICameraObject*, dice::ref2::world::ICameraObject*
   const&, dice::ref2::world::ICameraObject* const*>,
   std::_List_iterator<dice::ref2::world::ICameraObject*, dice::ref2::world::ICameraObject* const&,
   dice::ref2::world::ICameraObject* const*>, std::input_iterator_tag) */

int std::
    __distance<std::_List_iterator<dice::ref2::world::ICameraObject*,dice::ref2::world::ICameraObject*const&,dice::ref2::world::ICameraObject*const*>>
              (undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = 0;
  for (; param_1 != param_2; param_1 = (undefined4 *)*param_1) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}

