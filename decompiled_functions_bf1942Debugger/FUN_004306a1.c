/*
 * Program: BF1942_r.exe
 * Function: FUN_004306a1
 * Entry: 004306a1
 * Naming: address-based
 */


void FUN_004306a1(void)

{
  undefined4 *in_ECX;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x29));
  *in_ECX = &PTR_LAB_00af7158;
  return;
}


