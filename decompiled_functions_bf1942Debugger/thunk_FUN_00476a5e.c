/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00476a5e
 * Entry: 00405ddf
 * Naming: address-based
 */


void thunk_FUN_00476a5e(void)

{
  char cVar1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_130 [20];
  undefined4 uStack_11c;
  undefined4 uStack_118;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_114;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [32];
  
  if (DAT_00c1c240 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_40,"BFMainNewRend\\Setup.cpp");
    pbStack_114 = abStack_40;
    uStack_118 = 0;
    uStack_11c = 0x476aae;
    iVar2 = FUN_006018db();
    pbStack_114 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x476abd;
    std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                    "Setup::savePBClientSettings");
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
    FUN_00604db6();
    pbStack_114 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x0;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_130,"Settings/PBClient.con");
    uStack_118 = thunk_FUN_0047640c(abStack_24);
    uStack_11c = 0x476b0e;
    cVar1 = FUN_00605358();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
    if (cVar1 != '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_24,"game.clientPunkBuster ");
      FUN_00605306();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
      pbStack_114 = abStack_24;
      uStack_118 = 0x476b5d;
      FUN_00601cbf();
      FUN_00605306();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
      thunk_FUN_00604d7c();
    }
    FUN_00604dbc();
  }
  return;
}


