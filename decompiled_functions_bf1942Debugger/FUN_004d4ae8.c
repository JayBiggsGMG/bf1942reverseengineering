/*
 * Program: BF1942_r.exe
 * Function: FUN_004d4ae8
 * Entry: 004d4ae8
 * Naming: address-based
 */


void FUN_004d4ae8(int param_1)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int in_ECX;
  int iVar2;
  undefined1 local_12c [240];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"BFMultiPlayer\\ActionBuffer.cpp");
  iVar1 = FUN_006018db(0,local_3c,0x41,local_20);
  iVar2 = param_1;
  this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                         "actionbuffer clear ");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,iVar2);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  FUN_004d4a57();
  *(int *)(in_ECX + 0xc) = param_1;
  *(int *)(in_ECX + 0x10) = param_1;
  *(int *)(in_ECX + 0x28) = param_1;
  thunk_FUN_00477a7f();
  FUN_004d45be(local_12c);
  return;
}


