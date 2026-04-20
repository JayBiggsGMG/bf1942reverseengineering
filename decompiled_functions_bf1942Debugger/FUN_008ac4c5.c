/*
 * Program: BF1942_r.exe
 * Function: FUN_008ac4c5
 * Entry: 008ac4c5
 * Naming: address-based
 */


void FUN_008ac4c5(uint param_1,char param_2)

{
  int iVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  iVar1 = FUN_007f13a4(param_1);
  if (iVar1 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"pInfo");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"AIKnowledge\\AIObjectMobile.cpp");
    iVar2 = FUN_006018db(3,local_3c,0xae,local_20);
    this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                           "Information isn\'t registered. Handle: ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,param_1);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  if (param_2 == '\0') {
    iVar2 = FUN_007fec36(0x3c);
    if (iVar2 != 0) {
      FUN_008e128d(iVar1);
    }
    FUN_008ac37a();
  }
  else {
    iVar2 = FUN_007fec36(8);
    if (iVar2 != 0) {
      FUN_008e10ae(iVar1);
    }
    FUN_008ac304();
  }
  return;
}


