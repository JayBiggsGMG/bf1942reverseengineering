/*
 * Program: BF1942_r.exe
 * Function: FUN_0077da17
 * Entry: 0077da17
 * Naming: address-based
 */


void FUN_0077da17(int param_1)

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
            (local_3c,"BFMenu\\MainMenu.cpp");
  iVar1 = FUN_006018db(0,local_3c,0x18a,local_20);
  iVar2 = param_1;
  this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                         "goToInterface: ");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,iVar2);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  *(undefined4 *)(in_ECX + 0x19c) = 2;
  *(undefined1 *)(in_ECX + 0x1a4) = 1;
  *(int *)(in_ECX + 0x1c8) = param_1;
  if (param_1 == 0) {
    FUN_007b1175();
  }
  else if (param_1 == 1) {
    FUN_007aea4d();
  }
  else if (param_1 == 7) {
    FUN_0077b380();
  }
  else if (param_1 == 6) {
    FUN_0077846d();
  }
  else if (param_1 == 3) {
    FUN_00797b41();
  }
  else if (param_1 == 8) {
    FUN_007bd1e9();
  }
  *(undefined4 *)(in_ECX + 0x1c4) = 0x40000000;
  return;
}


