// Function: FUN_004713f0
// Address: 004713f0


undefined4 * __thiscall
FUN_004713f0(undefined4 *param_1,undefined4 param_2,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_3,
            undefined4 param_4,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_5,
            undefined4 param_6,undefined4 param_7)

{
  *param_1 = param_2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 1),param_3);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 8),param_5);
  param_1[0xf] = param_6;
  *(undefined1 *)(param_1 + 0x12) = 0;
  param_1[0x13] = 0;
  param_1[0x10] = param_4;
  param_1[0x11] = param_7;
  FUN_00470f80(&param_2,&param_2);
  FUN_00470f80(&param_2,&param_2);
  FUN_00470f80(&param_2,&param_2);
  FUN_00470f80(&param_2,&param_2);
  FUN_00470f80(&param_2,&param_2);
  return param_1;
}


