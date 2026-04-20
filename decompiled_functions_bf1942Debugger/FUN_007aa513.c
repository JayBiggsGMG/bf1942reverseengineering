/*
 * Program: BF1942_r.exe
 * Function: FUN_007aa513
 * Entry: 007aa513
 * Naming: address-based
 */


void FUN_007aa513(undefined1 param_1)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int in_ECX;
  undefined1 uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"BFMenu\\GeneralOptions.cpp");
  iVar1 = FUN_006018db(0,local_3c,0xf2,local_20);
  uVar2 = param_1;
  this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                         "setRadioToolTip: ");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,(bool)uVar2);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  *(undefined1 *)(in_ECX + 0x2d) = param_1;
  *(undefined1 *)(DAT_00d15c88 + 9) = param_1;
  *(undefined1 *)(*(int *)(DAT_00d07898 + 0xc) + 0x2e) = param_1;
  return;
}


