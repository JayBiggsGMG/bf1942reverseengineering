/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00419db6
 * Entry: 00409d27
 * Naming: address-based
 */


void thunk_FUN_00419db6(char *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_14c [24];
  undefined4 uStack_134;
  undefined4 uStack_130;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_12c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [4];
  char ***apppcStack_1c [5];
  uint uStack_8;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_58,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_20,"BFMainNewRend\\BFMultiplayerLobby.cpp");
  pbStack_12c = abStack_20;
  uStack_130 = 0;
  uStack_134 = 0x419df7;
  iVar1 = FUN_006018db();
  pbStack_12c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x419e06;
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                  "bfChatUserJoined");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_58);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (abStack_3c,"<");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
            (abStack_3c,param_1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
            (abStack_3c,"> ");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_20,
             (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             (param_3 + 0x54));
  if (uStack_8 < 0x10) {
    apppcStack_1c[0] = (char ***)apppcStack_1c;
  }
  pbStack_12c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x419e7b;
  iVar1 = strcmp(param_1,(char *)apppcStack_1c[0]);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
  if (iVar1 == 0) {
    pbStack_12c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x3e4ccccd;
    uStack_130 = 0x3e4ccccd;
  }
  else {
    pbStack_12c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                  0x3f800000;
    uStack_130 = 0x3f800000;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (abStack_14c,abStack_3c);
  FUN_008e8665(0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_3c);
  return;
}


