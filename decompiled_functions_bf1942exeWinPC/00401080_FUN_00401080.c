// Function: FUN_00401080
// Address: 00401080


undefined4 * __thiscall FUN_00401080(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_008c37ac;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 2));
  *param_1 = _vftable__exref;
  if ((param_2 & 1) != 0) {
    FUN_0045bb60(param_1);
  }
  return param_1;
}


