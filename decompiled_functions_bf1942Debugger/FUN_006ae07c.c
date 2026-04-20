/*
 * Program: BF1942_r.exe
 * Function: FUN_006ae07c
 * Entry: 006ae07c
 * Naming: address-based
 */


void FUN_006ae07c(void)

{
  int *in_ECX;
  
  if (*in_ECX != 0) {
    FUN_00568a20();
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 10));
  thunk_FUN_00482052();
  FUN_006ad9a8();
  return;
}


