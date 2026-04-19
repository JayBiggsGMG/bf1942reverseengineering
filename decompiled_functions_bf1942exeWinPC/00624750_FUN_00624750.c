// Function: FUN_00624750
// Address: 00624750


undefined4 * __thiscall
FUN_00624750(undefined4 *param_1,undefined4 param_2,undefined4 param_3,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_4)

{
  param_1[1] = param_3;
  *param_1 = param_2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 2),param_4);
  *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)(param_1 + 9) =
       param_4[0x1c];
  param_1[10] = *(undefined4 *)(param_4 + 0x20);
  param_1[0xc] = *(undefined4 *)(param_4 + 0x28);
  param_1[0xd] = *(undefined4 *)(param_4 + 0x2c);
  param_1[0xe] = *(undefined4 *)(param_4 + 0x30);
  param_1[0xf] = *(undefined4 *)(param_4 + 0x34);
  param_1[0x10] = *(undefined4 *)(param_4 + 0x38);
  param_1[0x11] = *(undefined4 *)(param_4 + 0x3c);
  return param_1;
}


