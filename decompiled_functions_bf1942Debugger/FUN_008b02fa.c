/*
 * Program: BF1942_r.exe
 * Function: FUN_008b02fa
 * Entry: 008b02fa
 * Naming: address-based
 */


void FUN_008b02fa(void)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  undefined4 *in_ECX;
  undefined4 *puVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  *in_ECX = &PTR_LAB_00bb0d10;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"AIKnowledge\\AIObject.cpp");
  iVar1 = FUN_006018db(0,local_3c,0x29,local_20);
  puVar2 = in_ECX;
  this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                         "destroying an AIObject @ ");
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,puVar2);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  if (DAT_00d37018 != 0) {
    FUN_008b01f7(in_ECX);
  }
  FUN_008e13d4();
  return;
}


