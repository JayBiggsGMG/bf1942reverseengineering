// Function: FUN_0040eea0
// Address: 0040eea0


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_0040eea0(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            int param_2,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_3)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  int iVar1;
  
  this = param_1;
  for (iVar1 = param_2; iVar1 != 0; iVar1 = iVar1 + -1) {
    if (this != (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0)
    {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this,param_3);
    }
    this = this + 0x1c;
  }
  return param_1 + param_2 * 0x1c;
}


