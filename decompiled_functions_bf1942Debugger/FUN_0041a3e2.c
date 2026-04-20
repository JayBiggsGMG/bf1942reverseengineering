/*
 * Program: BF1942_r.exe
 * Function: FUN_0041a3e2
 * Entry: 0041a3e2
 * Naming: address-based
 */


void FUN_0041a3e2(undefined4 param_1,int param_2,undefined4 *param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [32];
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_24,"BFMainNewRend\\BFMultiplayerLobby.cpp");
  iVar1 = FUN_006018db(0,local_24,0x702,local_40);
  std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                  "bfChatEnumUsersCallback");
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
  if (0 < param_2) {
    param_4 = param_4 - (int)param_3;
    do {
      thunk_FUN_00419db6(*param_3,*(undefined4 *)(param_4 + (int)param_3),param_5);
      param_3 = param_3 + 1;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}


