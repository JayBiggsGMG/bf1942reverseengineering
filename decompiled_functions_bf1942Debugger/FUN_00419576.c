/*
 * Program: BF1942_r.exe
 * Function: FUN_00419576
 * Entry: 00419576
 * Naming: address-based
 */


void FUN_00419576(undefined4 param_1,int param_2)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_170 [20];
  undefined4 uStack_15c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_154 [20];
  undefined4 uStack_140;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_138 [20];
  undefined4 uStack_124;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_11c [8];
  undefined4 uStack_114;
  undefined4 uStack_110;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_10c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [28];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_20,"BFMainNewRend\\BFMultiplayerLobby.cpp");
  pbStack_10c = local_20;
  uStack_110 = 0;
  uStack_114 = 0x4195b6;
  iVar1 = FUN_006018db();
  pbStack_10c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x4195c5;
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                  "bfChatNickErrorCallback");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  if (param_2 != 0) {
    uStack_124 = 0x4195f6;
    thunk_FUN_00417d6b();
    uStack_124 = 0x419601;
    thunk_FUN_00418f92();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_3c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)(param_2 + 0x70));
    uStack_124 = 0x41961d;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_11c,local_3c);
    uStack_140 = 0x41962c;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_138,local_20);
    uStack_15c = 0x41963b;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_154,local_20);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (abStack_170,local_20);
    thunk_FUN_0041818e();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  }
  return;
}


