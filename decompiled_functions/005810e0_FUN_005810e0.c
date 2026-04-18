// Function: FUN_005810e0
// Address: 005810e0


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> * __fastcall
FUN_005810e0(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  uint uVar1;
  
  uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          find_last_of(param_2,'.',*(uint *)npos_exref);
  if (uVar1 != 0xffffffff) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
              (param_2,(uint)param_1,uVar1 + 1);
    return param_1;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,"");
  return param_1;
}


