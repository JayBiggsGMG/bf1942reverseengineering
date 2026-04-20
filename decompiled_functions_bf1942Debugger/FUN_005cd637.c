/*
 * Program: BF1942_r.exe
 * Function: FUN_005cd637
 * Entry: 005cd637
 * Naming: address-based
 */


void FUN_005cd637(byte param_1)

{
  int in_ECX;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (in_ECX + 0x138));
  FUN_005fdaf7();
  if ((param_1 & 1) != 0) {
    FUN_0050102b();
  }
  return;
}


