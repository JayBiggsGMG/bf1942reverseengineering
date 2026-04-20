/*
 * Program: BF1942_r.exe
 * Function: FUN_0070c790
 * Entry: 0070c790
 * Naming: address-based
 */


void FUN_0070c790(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_LAB_00b82fa8;
  in_ECX[2] = &PTR_LAB_00b82f90;
  in_ECX[3] = &PTR_LAB_00b82f80;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x16));
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 8));
  FUN_0070c543();
  return;
}


