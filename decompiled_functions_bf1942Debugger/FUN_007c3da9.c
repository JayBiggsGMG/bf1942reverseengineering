/*
 * Program: BF1942_r.exe
 * Function: FUN_007c3da9
 * Entry: 007c3da9
 * Naming: address-based
 */


void FUN_007c3da9(void)

{
  undefined4 *in_ECX;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x29));
  *in_ECX = &PTR_LAB_00af7158;
  return;
}


