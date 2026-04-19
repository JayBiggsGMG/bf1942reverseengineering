// Function: FUN_004b6e90
// Address: 004b6e90


void __thiscall FUN_004b6e90(int param_1,int *param_2,int param_3)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  
  FUN_004b6e40(param_3 + 0x1c,*(undefined4 *)(param_1 + 8),param_3,param_3);
  pbVar1 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
            (param_1 + 8);
  for (this = pbVar1 + -0x1c; this != pbVar1; this = this + 0x1c) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
  }
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -0x1c;
  *param_2 = param_3;
  return;
}


