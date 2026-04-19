// Function: FUN_006b2fd0
// Address: 006b2fd0


undefined4 * __thiscall FUN_006b2fd0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_0091e5b8;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0xe));
  FUN_0069b2d0();
  if ((param_2 & 1) != 0) {
    FUN_0045bb60(param_1);
  }
  return param_1;
}


