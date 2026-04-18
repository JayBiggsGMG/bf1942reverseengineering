// Function: FUN_00554460
// Address: 00554460


undefined4 __thiscall
FUN_00554460(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            byte param_3,uint param_4)

{
  bool bVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  
  if ((((param_4 & 0x4000) == 0) || ((param_4 & 0x10) != 0)) || ((param_4 & 0x2000) != 0)) {
    if ((param_3 & 0x40) == 0) {
      pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 0x2b0);
      if ((param_3 & 0x20) == 0) {
        pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                 (param_1 + 0x278);
      }
    }
    else {
      pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               (param_1 + 0x2cc);
    }
  }
  else {
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_1 + 0x294);
  }
  bVar1 = std::operator!=(pbVar2,"");
  if (bVar1) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (param_2,pbVar2);
    return 1;
  }
  return 0;
}


