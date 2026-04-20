/*
 * Program: BF1942_r.exe
 * Function: FUN_006c9020
 * Entry: 006c9020
 * Naming: address-based
 */


undefined4 FUN_006c9020(undefined4 param_1)

{
  char cVar1;
  undefined4 uVar2;
  code *local_2c [2];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [32];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  uVar2 = 0;
  cVar1 = FUN_006c8a2f(param_1,local_2c);
  if (cVar1 != '\0') {
    uVar2 = (*local_2c[0])();
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  return uVar2;
}


