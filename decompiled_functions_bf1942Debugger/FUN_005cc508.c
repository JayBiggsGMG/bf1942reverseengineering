/*
 * Program: BF1942_r.exe
 * Function: FUN_005cc508
 * Entry: 005cc508
 * Naming: address-based
 */


bool FUN_005cc508(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1,byte param_2,uint param_3)

{
  bool bVar1;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  
  if ((((param_3 & 0x4000) == 0) || ((param_3 & 0x10) != 0)) || ((param_3 & 0x2000) != 0)) {
    if ((param_2 & 0x40) == 0) {
      pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (in_ECX + 0x2b0);
      if ((param_2 & 0x20) == 0) {
        pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (in_ECX + 0x278);
      }
    }
    else {
      pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (in_ECX + 0x2cc);
    }
  }
  else {
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x294);
  }
  bVar1 = std::operator!=(pbVar2,"");
  if (bVar1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (param_1,pbVar2);
  }
  return bVar1;
}


