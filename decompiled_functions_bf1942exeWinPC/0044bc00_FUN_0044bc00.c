// Function: FUN_0044bc00
// Address: 0044bc00


void __thiscall
FUN_0044bc00(int param_1,undefined4 *param_2,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_3,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_4)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this_00;
  
  if (param_3 != param_4) {
    pbVar1 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
              (param_1 + 8);
    this = param_3;
    for (; param_4 != pbVar1; param_4 = param_4 + 0x1c) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (this,param_4);
      this = this + 0x1c;
    }
    pbVar1 = *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)
              (param_1 + 8);
    for (this_00 = this; this_00 != pbVar1; this_00 = this_00 + 0x1c) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this_00);
    }
    *(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> **)(param_1 + 8)
         = this;
  }
  *param_2 = param_3;
  return;
}


