// Original: __distance<std::_List_iterator<dice::ref2::io::FileInfo,dice::ref2::io::FileInfo_const&,dice::ref2::io::FileInfo_const*>>
// Cleaned: FileInfo::const
// Address: 0x080DB3C0


/* std::iterator_traits<std::_List_iterator<dice::ref2::io::FileInfo, dice::ref2::io::FileInfo
   const&, dice::ref2::io::FileInfo const*> >::difference_type
   std::__distance<std::_List_iterator<dice::ref2::io::FileInfo, dice::ref2::io::FileInfo const&,
   dice::ref2::io::FileInfo const*> >(std::_List_iterator<dice::ref2::io::FileInfo,
   dice::ref2::io::FileInfo const&, dice::ref2::io::FileInfo const*>,
   std::_List_iterator<dice::ref2::io::FileInfo, dice::ref2::io::FileInfo const&,
   dice::ref2::io::FileInfo const*>, std::input_iterator_tag) */

int std::
    __distance<std::_List_iterator<dice::ref2::io::FileInfo,dice::ref2::io::FileInfo_const&,dice::ref2::io::FileInfo_const*>>
              (undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = 0;
  for (; param_1 != param_2; param_1 = (undefined4 *)*param_1) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}

