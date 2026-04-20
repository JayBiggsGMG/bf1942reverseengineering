/*
 * Program: BF1942_r.exe
 * Function: FUN_007acd7c
 * Entry: 007acd7c
 * Naming: address-based
 */


undefined4 FUN_007acd7c(void)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_3c,"BFMenu\\BriefingMenu.cpp");
  iVar1 = FUN_006018db(0,local_3c,0xc9,local_20);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                  "deActivateInfoMenu");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  *(undefined4 *)(DAT_00c1de90 + 0x100) = 1;
  *(undefined4 *)(*(int *)(DAT_00d07898 + 0x38) + 0x4c) = 3;
  if (*(int *)(DAT_00c1de90 + 0x6dc) == 0) {
    thunk_FUN_004710fa(0);
  }
  FUN_007a2ec1(1);
  *(undefined1 *)(DAT_00c1de90 + 0x194) = 0;
  return 1;
}


