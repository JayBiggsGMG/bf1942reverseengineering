// Original: __distance<std::_List_iterator<dice::ref2::world::ObjectManager::Message,dice::ref2::world::ObjectManager::Message_const&,dice::ref2::world::ObjectManager::Message_const*>>
// Cleaned: Message::const
// Address: 0x081AAA90


/* std::iterator_traits<std::_List_iterator<dice::ref2::world::ObjectManager::Message,
   dice::ref2::world::ObjectManager::Message const&, dice::ref2::world::ObjectManager::Message
   const*> >::difference_type
   std::__distance<std::_List_iterator<dice::ref2::world::ObjectManager::Message,
   dice::ref2::world::ObjectManager::Message const&, dice::ref2::world::ObjectManager::Message
   const*> >(std::_List_iterator<dice::ref2::world::ObjectManager::Message,
   dice::ref2::world::ObjectManager::Message const&, dice::ref2::world::ObjectManager::Message
   const*>, std::_List_iterator<dice::ref2::world::ObjectManager::Message,
   dice::ref2::world::ObjectManager::Message const&, dice::ref2::world::ObjectManager::Message
   const*>, std::input_iterator_tag) */

int std::
    __distance<std::_List_iterator<dice::ref2::world::ObjectManager::Message,dice::ref2::world::ObjectManager::Message_const&,dice::ref2::world::ObjectManager::Message_const*>>
              (undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = 0;
  for (; param_1 != param_2; param_1 = (undefined4 *)*param_1) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}

