// Original: __distance<std::_List_iterator<dice::bf::ai::(anonymous_namespace)::SquareInfo,dice::bf::ai::(anonymous_namespace)::SquareInfo_const&,dice::bf::ai::(anonymous_namespace)::SquareInfo_const*>>
// Cleaned: SquareInfo::const
// Address: 0x0863FD10


/* std::iterator_traits<std::_List_iterator<dice::bf::ai::(anonymous namespace)::SquareInfo,
   dice::bf::ai::(anonymous namespace)::SquareInfo const&, dice::bf::ai::(anonymous
   namespace)::SquareInfo const*> >::difference_type
   std::__distance<std::_List_iterator<dice::bf::ai::(anonymous namespace)::SquareInfo,
   dice::bf::ai::(anonymous namespace)::SquareInfo const&, dice::bf::ai::(anonymous
   namespace)::SquareInfo const*> >(std::_List_iterator<dice::bf::ai::(anonymous
   namespace)::SquareInfo, dice::bf::ai::(anonymous namespace)::SquareInfo const&,
   dice::bf::ai::(anonymous namespace)::SquareInfo const*>,
   std::_List_iterator<dice::bf::ai::(anonymous namespace)::SquareInfo, dice::bf::ai::(anonymous
   namespace)::SquareInfo const&, dice::bf::ai::(anonymous namespace)::SquareInfo const*>,
   std::input_iterator_tag) */

int std::
    __distance<std::_List_iterator<dice::bf::ai::(anonymous_namespace)::SquareInfo,dice::bf::ai::(anonymous_namespace)::SquareInfo_const&,dice::bf::ai::(anonymous_namespace)::SquareInfo_const*>>
              (undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = 0;
  for (; param_1 != param_2; param_1 = (undefined4 *)*param_1) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}

