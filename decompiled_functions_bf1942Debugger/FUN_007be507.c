/*
 * Program: BF1942_r.exe
 * Function: FUN_007be507
 * Entry: 007be507
 * Naming: address-based
 */


void FUN_007be507(void)

{
  undefined4 *in_ECX;
  
  in_ECX[1] = 0;
  *in_ECX = &PTR_FUN_00b955bc;
  *(undefined1 *)(in_ECX + 2) = 1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 4));
  in_ECX[0xc] = 0;
  in_ECX[0xf] = 0x40a00000;
  in_ECX[0x10] = 0x40a00000;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x11));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x19));
  *(undefined1 *)((int)in_ECX + 0x85) = 1;
  return;
}


