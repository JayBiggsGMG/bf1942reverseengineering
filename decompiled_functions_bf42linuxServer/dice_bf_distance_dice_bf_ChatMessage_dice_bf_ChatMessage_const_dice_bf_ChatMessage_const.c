// Original: __distance<std::_List_iterator<dice::bf::ChatMessage,dice::bf::ChatMessage_const&,dice::bf::ChatMessage_const*>>
// Cleaned: ChatMessage::const
// Address: 0x08164870


/* std::iterator_traits<std::_List_iterator<dice::bf::ChatMessage, dice::bf::ChatMessage const&,
   dice::bf::ChatMessage const*> >::difference_type
   std::__distance<std::_List_iterator<dice::bf::ChatMessage, dice::bf::ChatMessage const&,
   dice::bf::ChatMessage const*> >(std::_List_iterator<dice::bf::ChatMessage, dice::bf::ChatMessage
   const&, dice::bf::ChatMessage const*>, std::_List_iterator<dice::bf::ChatMessage,
   dice::bf::ChatMessage const&, dice::bf::ChatMessage const*>, std::input_iterator_tag) */

int std::
    __distance<std::_List_iterator<dice::bf::ChatMessage,dice::bf::ChatMessage_const&,dice::bf::ChatMessage_const*>>
              (undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = 0;
  for (; param_1 != param_2; param_1 = (undefined4 *)*param_1) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}

