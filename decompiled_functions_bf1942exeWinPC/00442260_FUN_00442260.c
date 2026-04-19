// Function: FUN_00442260
// Address: 00442260


void __thiscall
FUN_00442260(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_3,
            undefined4 param_4)

{
  *(undefined1 *)(param_1 + 0x738) = 1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x73c),param_2);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x758),param_3);
  *(undefined4 *)(param_1 + 0x774) = param_4;
  FUN_00441ff0(param_2,param_3,param_4);
  return;
}


