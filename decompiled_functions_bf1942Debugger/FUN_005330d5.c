/*
 * Program: BF1942_r.exe
 * Function: FUN_005330d5
 * Entry: 005330d5
 * Naming: address-based
 */


void FUN_005330d5(void)

{
  undefined4 *in_ECX;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x29));
  *in_ECX = &PTR_LAB_00af7158;
  return;
}


