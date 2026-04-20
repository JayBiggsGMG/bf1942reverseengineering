/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00430206
 * Entry: 00403dfa
 * Naming: address-based
 */


basic_istream<char,struct_std::char_traits<char>_> * thunk_FUN_00430206(void)

{
  bool bVar1;
  undefined4 *in_EDX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [28];
  basic_istream<char,struct_std::char_traits<char>_> *pbStack_8;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
  std::operator>>(pbStack_8,abStack_24);
  *in_EDX = 2;
  bVar1 = std::operator==(abStack_24,"GPM_CTF");
  if (bVar1) {
    *in_EDX = 1;
  }
  else {
    bVar1 = std::operator==(abStack_24,"GPM_CQ");
    if (bVar1) {
      *in_EDX = 2;
    }
    else {
      bVar1 = std::operator==(abStack_24,"GPM_TDM");
      if (bVar1) {
        *in_EDX = 3;
      }
      else {
        bVar1 = std::operator==(abStack_24,"GPM_COOP");
        if (bVar1) {
          *in_EDX = 4;
        }
        else {
          bVar1 = std::operator==(abStack_24,"GPM_OBJECTIVEMODE");
          if (bVar1) {
            *in_EDX = 5;
          }
        }
      }
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
  return pbStack_8;
}


