// Original: __distance<std::_List_iterator<dice::bf::ai::Bot::SpottedObject*,dice::bf::ai::Bot::SpottedObject*const&,dice::bf::ai::Bot::SpottedObject*const*>>
// Cleaned: SpottedObject::const
// Address: 0x0863FD30


/* std::iterator_traits<std::_List_iterator<dice::bf::ai::Bot::SpottedObject*,
   dice::bf::ai::Bot::SpottedObject* const&, dice::bf::ai::Bot::SpottedObject* const*>
   >::difference_type std::__distance<std::_List_iterator<dice::bf::ai::Bot::SpottedObject*,
   dice::bf::ai::Bot::SpottedObject* const&, dice::bf::ai::Bot::SpottedObject* const*>
   >(std::_List_iterator<dice::bf::ai::Bot::SpottedObject*, dice::bf::ai::Bot::SpottedObject*
   const&, dice::bf::ai::Bot::SpottedObject* const*>,
   std::_List_iterator<dice::bf::ai::Bot::SpottedObject*, dice::bf::ai::Bot::SpottedObject* const&,
   dice::bf::ai::Bot::SpottedObject* const*>, std::input_iterator_tag) */

int std::
    __distance<std::_List_iterator<dice::bf::ai::Bot::SpottedObject*,dice::bf::ai::Bot::SpottedObject*const&,dice::bf::ai::Bot::SpottedObject*const*>>
              (undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = 0;
  for (; param_1 != param_2; param_1 = (undefined4 *)*param_1) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}

