// Original: __distance<std::_List_iterator<unsigned_int,unsigned_int_const&,unsigned_int_const*>>
// Cleaned: int::const
// Address: 0x084A4A00


/* std::iterator_traits<std::_List_iterator<unsigned int, unsigned int const&, unsigned int const*>
   >::difference_type std::__distance<std::_List_iterator<unsigned int, unsigned int const&,
   unsigned int const*> >(std::_List_iterator<unsigned int, unsigned int const&, unsigned int
   const*>, std::_List_iterator<unsigned int, unsigned int const&, unsigned int const*>,
   std::input_iterator_tag) */

int std::__distance<std::_List_iterator<unsigned_int,unsigned_int_const&,unsigned_int_const*>>
              (undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = 0;
  for (; param_1 != param_2; param_1 = (undefined4 *)*param_1) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}

