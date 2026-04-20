/*
 * Program: BF1942_r.exe
 * Function: FUN_007b0f86
 * Entry: 007b0f86
 * Naming: address-based
 */


void FUN_007b0f86(int param_1)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int in_ECX;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"BFMenu\\SkirmishMenu.cpp");
  iVar1 = FUN_006018db(0,local_3c,0x130,local_20);
  iVar2 = param_1;
  this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                         "setSkirmishTeam: ");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,iVar2);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  *(int *)(*(int *)(in_ECX + 8) + 0x10) = param_1;
  return;
}


