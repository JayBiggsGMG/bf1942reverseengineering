// Function: FUN_0067ac00
// Address: 0067ac00


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_0067ac00(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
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
      *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_3 + 0x1c);
    }
    this = this + 0x20;
  }
  return param_1 + param_2 * 0x20;
}


