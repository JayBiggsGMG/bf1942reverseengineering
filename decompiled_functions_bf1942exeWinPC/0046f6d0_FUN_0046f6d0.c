// Function: FUN_0046f6d0
// Address: 0046f6d0


undefined4 * __thiscall FUN_0046f6d0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_008d68a4;
  FUN_00471260();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x13));
  FUN_00474660();
  if ((param_2 & 1) != 0) {
    FUN_0045bb60(param_1);
  }
  return param_1;
}


