/*
 * Program: BF1942_r.exe
 * Function: FUN_006e21de
 * Entry: 006e21de
 * Naming: address-based
 */


undefined1 FUN_006e21de(undefined4 param_1)

{
  undefined1 uVar1;
  int *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
  uVar1 = (**(code **)(*in_ECX + 0x14))(param_1,local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return uVar1;
}


