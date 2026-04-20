/*
 * Program: BF1942_r.exe
 * Function: FUN_00777388
 * Entry: 00777388
 * Naming: address-based
 */


undefined4 FUN_00777388(void)

{
  int iVar1;
  undefined8 uVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  uVar2 = FUN_00775c3e();
  if ((char)uVar2 != '\0') {
    return 0;
  }
  if (*(char *)((int)((ulonglong)uVar2 >> 0x20) + 0x328) == '\0') {
    FUN_007766e8();
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"BFMenu\\InternetMenu.cpp");
    iVar1 = FUN_006018db(0,local_3c,0x1ad,local_20);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                    "Filter was focus");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    FUN_00774e4d();
  }
  return 1;
}


