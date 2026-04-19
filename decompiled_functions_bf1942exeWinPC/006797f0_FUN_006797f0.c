// Function: FUN_006797f0
// Address: 006797f0


undefined4 * __thiscall
FUN_006797f0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_8)

{
  param_1[4] = &PTR_LAB_0091ba2c;
  param_1[5] = &PTR_LAB_0091ba60;
  *param_1 = &PTR_FUN_0091bb10;
  param_1[4] = &PTR_LAB_0091bad8;
  param_1[5] = &PTR_LAB_0091ba9c;
  param_1[6] = 1;
  param_1[8] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x1c));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x1c),param_8);
  FUN_00678b50(param_2,param_3,param_4,param_5,param_6,param_7);
  return param_1;
}


