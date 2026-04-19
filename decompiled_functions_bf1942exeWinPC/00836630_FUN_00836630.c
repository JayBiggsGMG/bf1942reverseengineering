// Function: FUN_00836630
// Address: 00836630


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __thiscall
FUN_00836630(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            undefined4 *param_3)

{
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,param_2);
  *(undefined4 *)(param_1 + 0x1c) = *param_3;
  *(undefined4 *)(param_1 + 0x20) = param_3[1];
  *(undefined4 *)(param_1 + 0x24) = param_3[2];
  *(undefined4 *)(param_1 + 0x28) = param_3[3];
  *(undefined4 *)(param_1 + 0x2c) = param_3[4];
  *(undefined4 *)(param_1 + 0x30) = param_3[5];
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (param_1 + 0x34,
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_3 + 6));
  return param_1;
}


