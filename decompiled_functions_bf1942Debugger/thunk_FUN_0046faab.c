/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0046faab
 * Entry: 004041ce
 * Naming: address-based
 */


void thunk_FUN_0046faab(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *param_1,undefined4 param_2,
                       basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *param_3)

{
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX,param_1);
  *(undefined4 *)(in_ECX + 0x1c) = param_2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (in_ECX + 0x20,param_3);
  return;
}


