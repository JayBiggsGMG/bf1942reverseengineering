/*
 * Program: BF1942_r.exe
 * Function: FUN_007b9d52
 * Entry: 007b9d52
 * Naming: address-based
 */


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_007b9d52(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  uint uVar1;
  
  while( true ) {
    uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)&stack0x00000008," ",0);
    if (uVar1 == 0xffffffff) break;
    uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
            find_first_of((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                           *)&stack0x00000008," ",0);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::replace
              ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
               &stack0x00000008,uVar1,1,"_");
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (param_1,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )&stack0x00000008);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             &stack0x00000008);
  return param_1;
}


