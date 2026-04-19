// Function: FUN_00581130
// Address: 00581130


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __fastcall
FUN_00581130(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          find_last_of(param_2,'\\',*(uint *)npos_exref);
  uVar2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          find_last_of(param_2,'/',*(uint *)npos_exref);
  if ((int)uVar1 < (int)uVar2) {
    uVar1 = uVar2;
  }
  if (uVar1 != 0xffffffff) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
              (param_2,(uint)param_1,uVar1 + 1);
    return param_1;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,param_2);
  return param_1;
}


