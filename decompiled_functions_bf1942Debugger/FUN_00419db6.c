/*
 * Program: BF1942_r.exe
 * Function: FUN_00419db6
 * Entry: 00419db6
 * Naming: address-based
 */


void FUN_00419db6(char *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_14c [24];
  undefined4 uStack_134;
  undefined4 local_130;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *local_12c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_58 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_3c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_20 [4];
  char ***local_1c [5];
  uint local_8;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_20,"BFMainNewRend\\BFMultiplayerLobby.cpp");
  local_12c = local_20;
  local_130 = 0;
  uStack_134 = 0x419df7;
  iVar1 = FUN_006018db();
  local_12c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
              0x419e06;
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                  "bfChatUserJoined");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_58);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_3c,"<");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
            (local_3c,param_1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator+=
            (local_3c,"> ");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_20,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(param_3 + 0x54));
  if (local_8 < 0x10) {
    local_1c[0] = (char ***)local_1c;
  }
  local_12c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
              0x419e7b;
  iVar1 = strcmp(param_1,(char *)local_1c[0]);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_20);
  if (iVar1 == 0) {
    local_12c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x3e4ccccd;
    local_130 = 0x3e4ccccd;
  }
  else {
    local_12c = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                0x3f800000;
    local_130 = 0x3f800000;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_14c,local_3c)
  ;
  FUN_008e8665(0);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_3c);
  return;
}


