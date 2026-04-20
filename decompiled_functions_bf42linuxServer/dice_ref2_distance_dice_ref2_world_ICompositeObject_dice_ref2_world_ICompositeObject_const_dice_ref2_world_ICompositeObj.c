// Original: __distance<std::_List_iterator<dice::ref2::world::ICompositeObject*,dice::ref2::world::ICompositeObject*const&,dice::ref2::world::ICompositeObject*const*>>
// Cleaned: ICompositeObject::const
// Address: 0x08287B70


/* std::iterator_traits<std::_List_iterator<dice::ref2::world::ICompositeObject*,
   dice::ref2::world::ICompositeObject* const&, dice::ref2::world::ICompositeObject* const*>
   >::difference_type std::__distance<std::_List_iterator<dice::ref2::world::ICompositeObject*,
   dice::ref2::world::ICompositeObject* const&, dice::ref2::world::ICompositeObject* const*>
   >(std::_List_iterator<dice::ref2::world::ICompositeObject*, dice::ref2::world::ICompositeObject*
   const&, dice::ref2::world::ICompositeObject* const*>,
   std::_List_iterator<dice::ref2::world::ICompositeObject*, dice::ref2::world::ICompositeObject*
   const&, dice::ref2::world::ICompositeObject* const*>, std::input_iterator_tag) */

int std::
    __distance<std::_List_iterator<dice::ref2::world::ICompositeObject*,dice::ref2::world::ICompositeObject*const&,dice::ref2::world::ICompositeObject*const*>>
              (undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = 0;
  for (; param_1 != param_2; param_1 = (undefined4 *)*param_1) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}

