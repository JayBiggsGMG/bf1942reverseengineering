// Function: FUN_0040e400
// Address: 0040e400


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __thiscall
FUN_0040e400(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_3)

{
  int iVar1;
  
  if (param_2 != param_3) {
    iVar1 = (int)param_2 - (int)param_1;
    do {
      if (param_1 !=
          (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)0x0) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (param_1,param_1 + iVar1);
      }
      param_1 = param_1 + 0x1c;
    } while (param_1 + iVar1 != param_3);
  }
  return param_1;
}


