// Original: __distance<std::_List_iterator<dice::bf::PBFragment,dice::bf::PBFragment_const&,dice::bf::PBFragment_const*>>
// Cleaned: PBFragment::const
// Address: 0x0814E350


/* std::iterator_traits<std::_List_iterator<dice::bf::PBFragment, dice::bf::PBFragment const&,
   dice::bf::PBFragment const*> >::difference_type
   std::__distance<std::_List_iterator<dice::bf::PBFragment, dice::bf::PBFragment const&,
   dice::bf::PBFragment const*> >(std::_List_iterator<dice::bf::PBFragment, dice::bf::PBFragment
   const&, dice::bf::PBFragment const*>, std::_List_iterator<dice::bf::PBFragment,
   dice::bf::PBFragment const&, dice::bf::PBFragment const*>, std::input_iterator_tag) */

int std::
    __distance<std::_List_iterator<dice::bf::PBFragment,dice::bf::PBFragment_const&,dice::bf::PBFragment_const*>>
              (undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = 0;
  for (; param_1 != param_2; param_1 = (undefined4 *)*param_1) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}

