/*
 * Program: BF1942_r.exe
 * Function: FUN_006fc0c6
 * Entry: 006fc0c6
 * Naming: address-based
 */


undefined1 FUN_006fc0c6(undefined4 param_1)

{
  char cVar1;
  undefined1 uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  cVar1 = FUN_006f8fb3(param_1,local_20);
  if (cVar1 == '\0') {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_006fb61d(param_1,local_20);
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return uVar2;
}


