/*
 * Program: BF1942_r.exe
 * Function: FUN_0096fdc6
 * Entry: 0096fdc6
 * Naming: address-based
 */


void FUN_0096fdc6(void)

{
  undefined4 *in_ECX;
  
  *in_ECX = &PTR_FUN_00bcc6f4;
  FUN_0096fdaf();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0xb));
  FUN_00970d5c();
  return;
}


