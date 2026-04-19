// Function: FUN_00836730
// Address: 00836730


undefined4 * __thiscall
FUN_00836730(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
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
  param_1[10] = *(undefined4 *)(param_5 + 0x1c);
  param_1[0xb] = *(undefined4 *)(param_5 + 0x20);
  param_1[0xc] = *(undefined4 *)(param_5 + 0x24);
  param_1[0xd] = *(undefined4 *)(param_5 + 0x28);
  param_1[0xe] = *(undefined4 *)(param_5 + 0x2c);
  param_1[0xf] = *(undefined4 *)(param_5 + 0x30);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x10),param_5 + 0x34);
  *(undefined1 *)(param_1 + 0x17) = param_6;
  *(undefined1 *)((int)param_1 + 0x5d) = 0;
  return param_1;
}


