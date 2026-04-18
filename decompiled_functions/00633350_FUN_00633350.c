// Function: FUN_00633350
// Address: 00633350


void __thiscall FUN_00633350(int param_1,int *param_2,int param_3)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  
  FUN_00632990(param_3 + 0x20,*(undefined4 *)(param_1 + 8),param_3,param_3);
  pbVar1 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
            (param_1 + 8);
  for (this = pbVar1 + -0x20; this != pbVar1; this = this + 0x20) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
  }
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -0x20;
  *param_2 = param_3;
  return;
}


