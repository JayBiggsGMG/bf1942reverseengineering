/*
 * Program: BF1942_r.exe
 * Function: FUN_0077db36
 * Entry: 0077db36
 * Naming: address-based
 */


undefined4 FUN_0077db36(void)

{
  bool bVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  undefined1 auStack_12c [8];
  undefined4 uStack_124;
  undefined4 uStack_120;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar4;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [28];
  int local_c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_8;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_44,"BFMenu\\MainMenu.cpp");
  uStack_120 = 0;
  uStack_124 = 0x77db7d;
  iVar2 = FUN_006018db();
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                  "Playing intro film");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
  FUN_0077be22();
  *(undefined1 *)((int)local_8 + 0x7ce) = 1;
  local_c = *(int *)(DAT_00c1c248 + 0x2d8);
  if (local_c != 0) {
    thunk_FUN_00417eca(auStack_12c);
    local_8 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
              thunk_FUN_0047fcf9();
    bVar1 = std::operator==(local_8,"");
    if (bVar1) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_28,"BFMenu\\MainMenu.cpp");
      uStack_120 = 0;
      uStack_124 = 0x77dc2d;
      iVar2 = FUN_006018db();
      uStack_120 = 0x77dc3b;
      pbVar4 = local_8;
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                               "JJJJJJ1 ");
      std::operator<<(pbVar3,pbVar4);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_28,"Movies/intro.bik");
      thunk_FUN_004a5b6f();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    }
    else {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_28,"BFMenu\\MainMenu.cpp");
      uStack_120 = 0;
      uStack_124 = 0x77dcb7;
      iVar2 = FUN_006018db();
      uStack_120 = 0x77dcc5;
      pbVar4 = local_8;
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                               "JJJJJJ2 ");
      std::operator<<(pbVar3,pbVar4);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
      thunk_FUN_004a5b6f();
    }
  }
  return 1;
}


