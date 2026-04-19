// Function: FUN_005f3f50
// Address: 005f3f50


basic_istream<char,struct_std::char_traits<char>_> * __fastcall
FUN_005f3f50(basic_istream<char,struct_std::char_traits<char>_> *param_1,undefined4 *param_2)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  std::operator>>(param_1,local_1c);
  iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::compare
                    (local_1c,"Alt");
  if (iVar1 == 0) {
    *param_2 = 1;
  }
  iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::compare
                    (local_1c,"Ctrl");
  if (iVar1 == 0) {
    *param_2 = 2;
  }
  iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::compare
                    (local_1c,"Shift");
  if (iVar1 == 0) {
    *param_2 = 4;
  }
  iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::compare
                    (local_1c,"None");
  if (iVar1 == 0) {
    *param_2 = 0;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  return param_1;
}


