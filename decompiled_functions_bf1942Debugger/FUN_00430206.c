/*
 * Program: BF1942_r.exe
 * Function: FUN_00430206
 * Entry: 00430206
 * Naming: address-based
 */


basic_istream<char,struct_std::char_traits<char>_> * FUN_00430206(void)

{
  bool bVar1;
  undefined4 *in_EDX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  basic_istream<char,struct_std::char_traits<char>_> *local_8;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  std::operator>>(local_8,local_24);
  *in_EDX = 2;
  bVar1 = std::operator==(local_24,"GPM_CTF");
  if (bVar1) {
    *in_EDX = 1;
  }
  else {
    bVar1 = std::operator==(local_24,"GPM_CQ");
    if (bVar1) {
      *in_EDX = 2;
    }
    else {
      bVar1 = std::operator==(local_24,"GPM_TDM");
      if (bVar1) {
        *in_EDX = 3;
      }
      else {
        bVar1 = std::operator==(local_24,"GPM_COOP");
        if (bVar1) {
          *in_EDX = 4;
        }
        else {
          bVar1 = std::operator==(local_24,"GPM_OBJECTIVEMODE");
          if (bVar1) {
            *in_EDX = 5;
          }
        }
      }
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  return local_8;
}


