// Function: FUN_0067a7a0
// Address: 0067a7a0


int * __thiscall
FUN_0067a7a0(int *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_3,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_4)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  
  if (param_2 == param_3) {
    *param_1 = (int)param_4;
    return param_1;
  }
  do {
    pbVar1 = param_3 + -0x20;
    this = param_4 + -0x20;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (this,pbVar1);
    *(undefined4 *)(param_4 + -4) = *(undefined4 *)(param_3 + -4);
    param_3 = pbVar1;
    param_4 = this;
  } while (pbVar1 != param_2);
  *param_1 = (int)this;
  return param_1;
}


