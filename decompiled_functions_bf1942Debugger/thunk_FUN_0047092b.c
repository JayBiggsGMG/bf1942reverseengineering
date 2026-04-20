/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0047092b
 * Entry: 004082a1
 * Naming: address-based
 */


void thunk_FUN_0047092b(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *param_1,
                       basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *param_2,undefined4 param_3)

{
  int in_ECX;
  
  *(undefined1 *)(in_ECX + 0x738) = 1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x73c),param_1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x758),param_2);
  *(undefined4 *)(in_ECX + 0x774) = param_3;
  thunk_FUN_00470549(param_1,param_2,param_3);
  return;
}


