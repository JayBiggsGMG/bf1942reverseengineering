// Function: FUN_004c5270
// Address: 004c5270


basic_istream<char,struct_std::char_traits<char>_> * __fastcall
FUN_004c5270(basic_istream<char,struct_std::char_traits<char>_> *param_1,undefined4 *param_2)

{
  bool bVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  std::operator>>(param_1,local_1c);
  bVar1 = std::operator==(local_1c,"VCLand");
  if (!bVar1) {
    bVar1 = std::operator==(local_1c,"Land");
    if (!bVar1) {
      bVar1 = std::operator==(local_1c,"VCSea");
      if (!bVar1) {
        bVar1 = std::operator==(local_1c,(char *)&PTR_LAB_00616552_1_008deadc);
        if (!bVar1) {
          bVar1 = std::operator==(local_1c,"VCAir");
          if (!bVar1) {
            bVar1 = std::operator==(local_1c,(char *)&PTR_LAB_008dead8);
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


