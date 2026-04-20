/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00470d1b
 * Entry: 004081e8
 * Naming: address-based
 */


undefined4 thunk_FUN_00470d1b(void)

{
  int iVar1;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [28];
  int *piStack_8;
  
  if (*(char *)(in_ECX + 0x14c) == '\0') {
    return 0;
  }
  *(char *)(in_ECX + 0x14c) = '\0';
  if (DAT_00c06104 != (int *)0x0) {
    (**(code **)(*DAT_00c06104 + 0x14))();
  }
  if (DAT_00c56f84 != 0) {
    FUN_00646773();
  }
  piStack_8 = (int *)(**(code **)(*DAT_00c285d4 + 8))(0xc35b);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_24,"BFMainNewRend\\Setup.cpp");
  iVar1 = FUN_006018db(0,abStack_24,0x1682,abStack_40);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                  "deleteAllRegisteredObjects start");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40);
  (**(code **)(*piStack_8 + 0xe0))();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_40,"BFMainNewRend\\Setup.cpp");
  iVar1 = FUN_006018db(0,abStack_40,0x1684,abStack_24);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                  "deleteAllRegisteredObjects end");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
  if (DAT_00c06104 != (int *)0x0) {
    (**(code **)(*DAT_00c06104 + 0x18))();
    (**(code **)(*DAT_00c06104 + 4))();
  }
  return 1;
}


