/*
 * Program: BF1942_r.exe
 * Function: FUN_004bd932
 * Entry: 004bd932
 * Naming: address-based
 */


void FUN_004bd932(void)

{
  char *_Str1;
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [32];
  undefined4 *local_c;
  int local_8;
  
  local_c = (undefined4 *)FUN_004bf554();
  _Str1 = (char *)*local_c;
  while ((_Str1 != (char *)0x0 && (_Str1 != (char *)0x0))) {
    uVar1 = local_c[2];
    local_c = local_c + 3;
    iVar2 = strcmp(_Str1,"players");
    if (iVar2 == 0) {
      iVar2 = 0;
      local_8 = FUN_004c1be2(0);
      if (0 < local_8) {
        do {
          uVar3 = FUN_004c1c76(uVar1,"(NONE)");
          FUN_004bf38d(2,iVar2,uVar1,uVar3);
          iVar2 = iVar2 + 1;
        } while (iVar2 < local_8);
      }
    }
    else {
      local_8 = 1;
      iVar2 = strcmp(_Str1,"rules");
      if (iVar2 == 0) {
        local_8 = 4;
      }
      else {
        iVar2 = strcmp(_Str1,"info");
        if (iVar2 == 0) {
          local_8 = 1;
        }
        else {
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                    (local_2c,"Matchmaking\\JoinMatchmaking.cpp");
          iVar2 = FUN_006018db(2,local_2c,0x2e,local_48);
          std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                          "unlisted key");
          FUN_00601a5c();
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
          std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
          ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
        }
      }
      uVar3 = FUN_004c1ba6("(NONE)");
      FUN_004bf3dc(local_8,uVar1,uVar3);
    }
    _Str1 = (char *)*local_c;
  }
  return;
}


