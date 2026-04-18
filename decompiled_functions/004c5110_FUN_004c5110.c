// Function: FUN_004c5110
// Address: 004c5110


basic_istream<char,struct_std::char_traits<char>_> * __fastcall
FUN_004c5110(basic_istream<char,struct_std::char_traits<char>_> *param_1,undefined4 *param_2)

{
  bool bVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  std::operator>>(param_1,local_1c);
  bVar1 = std::operator==(local_1c,"CHTNone");
  if (!bVar1) {
    bVar1 = std::operator==(local_1c,"None");
    if (!bVar1) {
      bVar1 = std::operator==(local_1c,"CHTIcon");
      if (!bVar1) {
        bVar1 = std::operator==(local_1c,"Icon");
        if (!bVar1) {
          bVar1 = std::operator==(local_1c,"CHTCrossHair");
          if (!bVar1) {
            bVar1 = std::operator==(local_1c,"CrossHair");
            if (!bVar1) {
              *param_2 = 3;
              std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        (local_1c);
              return param_1;
            }
          }
          *param_2 = 2;
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
          return param_1;
        }
      }
      *param_2 = 1;
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
      return param_1;
    }
  }
  *param_2 = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  return param_1;
}


