/*
 * Program: BF1942_r.exe
 * Function: FUN_006835e9
 * Entry: 006835e9
 * Naming: address-based
 */


void FUN_006835e9(void)

{
  int iVar1;
  basic_istream<char,struct_std::char_traits<char>_> *in_ECX;
  undefined4 *in_EDX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::operator>>(in_ECX,local_20);
  iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::compare
                    (local_20,"Alt");
  if (iVar1 == 0) {
    *in_EDX = 1;
  }
  iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::compare
                    (local_20,"Ctrl");
  if (iVar1 == 0) {
    *in_EDX = 2;
  }
  iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::compare
                    (local_20,"Shift");
  if (iVar1 == 0) {
    *in_EDX = 4;
  }
  iVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::compare
                    (local_20,"None");
  if (iVar1 == 0) {
    *in_EDX = 0;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return;
}


