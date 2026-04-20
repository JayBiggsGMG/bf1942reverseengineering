/*
 * Program: BF1942_r.exe
 * Function: FUN_007b783a
 * Entry: 007b783a
 * Naming: address-based
 */


void FUN_007b783a(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00b94b58;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x18));
  FUN_00772af0();
  return;
}


