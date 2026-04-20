/*
 * Program: BF1942_r.exe
 * Function: FUN_006c22a3
 * Entry: 006c22a3
 * Naming: address-based
 */


void FUN_006c22a3(void)

{
  bool bVar1;
  basic_istream<char,struct_std::char_traits<char>_> *in_ECX;
  undefined4 *in_EDX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::operator>>(in_ECX,local_20);
  *in_EDX = 0;
  bVar1 = std::operator==(local_20,"IDTUndefined");
  if (bVar1) {
    *in_EDX = 0;
  }
  else {
    bVar1 = std::operator==(local_20,"IDTMouse");
    if (bVar1) {
      *in_EDX = 1;
    }
    else {
      bVar1 = std::operator==(local_20,"IDTGameController");
      if (bVar1) {
        *in_EDX = 2;
      }
      else {
        bVar1 = std::operator==(local_20,"IDTKeyboard");
        if (bVar1) {
          *in_EDX = 3;
        }
      }
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return;
}


