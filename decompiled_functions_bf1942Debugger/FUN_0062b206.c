/*
 * Program: BF1942_r.exe
 * Function: FUN_0062b206
 * Entry: 0062b206
 * Naming: address-based
 */


void FUN_0062b206(void)

{
  char cVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  if (DAT_00c549c8 == (int *)0x0) {
    std::operator<<(in_ECX,"Unknown Texture");
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    cVar1 = (**(code **)(*DAT_00c549c8 + 0x34))();
    if (cVar1 == '\0') {
      std::operator<<(in_ECX,"Unknown Texture");
    }
    else {
      std::operator<<(in_ECX,local_20);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  return;
}


