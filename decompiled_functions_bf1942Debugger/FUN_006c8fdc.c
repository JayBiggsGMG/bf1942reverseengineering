/*
 * Program: BF1942_r.exe
 * Function: FUN_006c8fdc
 * Entry: 006c8fdc
 * Naming: address-based
 */


bool FUN_006c8fdc(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  undefined1 local_2c [4];
  undefined4 local_28;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [32];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  cVar1 = FUN_006c8a5a(param_1,local_2c);
  if (cVar1 != '\0') {
    *param_2 = local_28;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  return cVar1 != '\0';
}


