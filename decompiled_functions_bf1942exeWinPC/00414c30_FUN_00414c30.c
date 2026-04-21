// Function: FUN_00414c30
// Address: 00414c30


undefined4 * __thiscall
FUN_00414c30(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_5,
            undefined1 param_6)

{
  param_1[1] = param_3;
  *param_1 = param_2;
  param_1[2] = param_4;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 3),param_5);
  *(undefined2 *)(param_1 + 10) = *(undefined2 *)(param_5 + 0x1c);
  *(undefined1 *)(param_1 + 0xb) = param_6;
  *(undefined1 *)((int)param_1 + 0x2d) = 0;
  return param_1;
}


