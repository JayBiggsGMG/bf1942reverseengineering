// Function: FUN_00635e80
// Address: 00635e80


void __thiscall
FUN_00635e80(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            char *param_2,char *param_3)

{
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::reserve
            (param_1,(int)param_3 - (int)param_2);
  for (; param_2 != param_3; param_2 = param_2 + 1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::append
              (param_1,1,*param_2);
  }
  return;
}


