/*
 * Program: BF1942_r.exe
 * Function: FUN_00601fb0
 * Entry: 00601fb0
 * Naming: address-based
 */


void FUN_00601fb0(void)

{
  uint uVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  FUN_00601ede();
  uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          find_last_of(local_20,'.',*(uint *)npos_exref);
  if (uVar1 == 0xffffffff) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(in_ECX,local_20);
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::substr
              (local_20,(uint)in_ECX,0);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return;
}


