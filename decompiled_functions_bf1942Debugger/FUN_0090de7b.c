/*
 * Program: BF1942_r.exe
 * Function: FUN_0090de7b
 * Entry: 0090de7b
 * Naming: address-based
 */


void FUN_0090de7b(void)

{
  uint uVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,in_ECX);
  FUN_00602001();
  uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::rfind
                    (local_20,"\\",*(uint *)npos_exref);
  if (uVar1 == *(uint *)npos_exref) {
    uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::rfind
                      (local_20,"/",*(uint *)npos_exref);
  }
  if (uVar1 != *(uint *)npos_exref) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::resize
              (local_20,uVar1);
  }
  FUN_006252d8(local_20);
  FUN_00913d80();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return;
}


