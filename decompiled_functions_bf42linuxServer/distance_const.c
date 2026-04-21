// Original: __distance<std::_List_iterator<std::string,std::string_const&,std::string_const*>>
// Cleaned: distance::const
// Address: 0x08663070


/* std::iterator_traits<std::_List_iterator<std::string, std::string const&, std::string const*>
   >::difference_type std::__distance<std::_List_iterator<std::string, std::string const&,
   std::string const*> >(std::_List_iterator<std::string, std::string const&, std::string const*>,
   std::_List_iterator<std::string, std::string const&, std::string const*>,
   std::input_iterator_tag) */

int std::__distance<std::_List_iterator<std::string,std::string_const&,std::string_const*>>
              (undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = 0;
  for (; param_1 != param_2; param_1 = (undefined4 *)*param_1) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}

