/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00430a8a
 * Entry: 0040b023
 * Naming: address-based
 */


void thunk_FUN_00430a8a(void)

{
  undefined4 *in_ECX;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x29));
  *in_ECX = &PTR_LAB_00af7158;
  return;
}


