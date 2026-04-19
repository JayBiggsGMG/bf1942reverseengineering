// Function: FUN_007357c0
// Address: 007357c0


undefined4 * __thiscall
FUN_007357c0(undefined4 *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            undefined4 param_3,undefined4 param_4,undefined4 param_5,undefined4 param_6,
            undefined4 param_7)

{
  param_1[2] = param_3;
  param_1[3] = param_4;
  param_1[4] = param_6;
  param_1[5] = param_5;
  param_1[6] = param_7;
  *param_1 = &PTR_FUN_00935a70;
  *(undefined1 *)(param_1 + 1) = 0;
  param_1[7] = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 8),param_2);
  return param_1;
}


