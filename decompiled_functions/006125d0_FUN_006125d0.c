// Function: FUN_006125d0
// Address: 006125d0


void __thiscall
FUN_006125d0(int param_1,int param_2,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_3)

{
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_2 * 0x1c + 0x168 + param_1),param_3);
  *(undefined4 *)(param_1 + 0x1a0 + param_2 * 4) = 0xffffffff;
  return;
}


