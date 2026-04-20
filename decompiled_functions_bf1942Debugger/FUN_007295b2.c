/*
 * Program: BF1942_r.exe
 * Function: FUN_007295b2
 * Entry: 007295b2
 * Naming: address-based
 */


void FUN_007295b2(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1,
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_2)

{
  int in_ECX;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 8),param_2);
  *(undefined4 *)(in_ECX + 0x24) = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x28),param_1);
  *(undefined1 *)(in_ECX + 0x5e) = 0;
  *(undefined4 *)(in_ECX + 0x60) = 0;
  *(undefined1 *)(in_ECX + 0x5d) = 1;
  return;
}


