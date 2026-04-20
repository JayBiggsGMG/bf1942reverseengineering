/*
 * Program: BF1942_r.exe
 * Function: FUN_0076cf00
 * Entry: 0076cf00
 * Naming: address-based
 */


undefined4 FUN_0076cf00(void)

{
  uint uVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  uVar1 = FUN_0076ce9e();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"Engine\\RendNullD\\NullDTextureCube.cpp");
  iVar2 = FUN_006018db(0,local_3c,0x115,local_20);
  this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                         "Native cube texture released, ref count = ");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,uVar1);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  return 1;
}


