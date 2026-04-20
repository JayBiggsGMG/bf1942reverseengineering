/*
 * Program: BF1942_r.exe
 * Function: FUN_007b25b8
 * Entry: 007b25b8
 * Naming: address-based
 */


undefined4 FUN_007b25b8(void)

{
  char cVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  cVar1 = thunk_FUN_0049c2aa();
  if (cVar1 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,"BFMenu\\SingleplayerMenu.cpp");
    iVar2 = FUN_006018db(0,local_3c,0xb1,local_20);
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "Starting singleplayer...");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
    *(undefined4 *)(DAT_00c1de90 + 0x100) = 1;
    FUN_0077c21e();
    *(undefined1 *)(DAT_00c1c248 + 300) = 0;
    FUN_007a2ec1(1);
    *(undefined4 *)(*(int *)(DAT_00d07898 + 0x38) + 0x4c) = 3;
    thunk_FUN_004710fa(0);
    FUN_0077ea02();
  }
  return 1;
}


