/*
 * Program: BF1942_r.exe
 * Function: FUN_007bd6b8
 * Entry: 007bd6b8
 * Naming: address-based
 */


void FUN_007bd6b8(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00b9539c;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x11));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 5));
  FUN_00772af0();
  return;
}


