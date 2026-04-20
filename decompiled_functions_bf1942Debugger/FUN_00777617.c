/*
 * Program: BF1942_r.exe
 * Function: FUN_00777617
 * Entry: 00777617
 * Naming: address-based
 */


void FUN_00777617(char param_1)

{
  int iVar1;
  int in_ECX;
  char cStack00000007;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  *(char *)(in_ECX + 0x308) = param_1;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"gamespy");
  cStack00000007 = FUN_004be029(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  if (cStack00000007 != '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"gamespy")
    ;
    FUN_004bdfde(local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  *(undefined1 *)(in_ECX + 0x29c) = 0;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"gamespy");
  FUN_004be962(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  FUN_008e8c9b();
  if (param_1 == '\0') {
    iVar1 = in_ECX + 0x2fc;
  }
  else {
    iVar1 = in_ECX + 0x2f0;
  }
  FUN_007775a7(iVar1,1,0,param_1 != '\0');
  return;
}


