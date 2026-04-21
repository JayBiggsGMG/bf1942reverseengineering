// Function: FUN_006a6ca0
// Address: 006a6ca0


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_006a6ca0(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  if (*DAT_00a6bd20 != 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (param_1,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)(*DAT_00a6bd20 + 0x9c));
    return param_1;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,"");
  return param_1;
}


