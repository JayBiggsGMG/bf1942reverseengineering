/*
 * Program: BF1942_r.exe
 * Function: FUN_005e0c8e
 * Entry: 005e0c8e
 * Naming: address-based
 */


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_005e0c8e(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            uint param_2)

{
  uint uVar1;
  int in_ECX;
  
  if ((-1 < (int)param_2) && (uVar1 = FUN_005de171(), param_2 < uVar1)) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (param_1,*(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         **)(*(int *)(in_ECX + 0xc) + param_2 * 4));
    return param_1;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1);
  return param_1;
}


