/*
 * Program: BF1942_r.exe
 * Function: FUN_0049370b
 * Entry: 0049370b
 * Naming: address-based
 */


int FUN_0049370b(void)

{
  char cVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  undefined4 uVar4;
  char *in_ECX;
  char *pcVar5;
  undefined4 local_80;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_7c [60];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_24 [28];
  int local_8;
  
  FUN_00493669();
  thunk_FUN_0049369d();
  if (local_8 == *(int *)(DAT_00c1ddf0 + 4)) {
    thunk_FUN_00493203();
    local_80 = 0;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (local_7c,in_ECX);
    uVar4 = 0;
    if (*(undefined4 **)(DAT_00c1ddf0 + 4) != (undefined4 *)0x0) {
      uVar4 = **(undefined4 **)(DAT_00c1ddf0 + 4);
    }
    thunk_FUN_00493551(uVar4,&local_80);
    if (*(int **)(DAT_00c1ddf0 + 4) == (int *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = **(int **)(DAT_00c1ddf0 + 4);
    }
    thunk_FUN_00493222();
    local_8 = iVar2;
  }
  else {
    cVar1 = thunk_FUN_0049312b(0);
    if (cVar1 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_40,"BFMainNewRend\\Vars.cpp");
      iVar2 = FUN_006018db(4,local_40,0xb1,local_24);
      pcVar5 = " to Int";
      pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                               "Failed to cast config value ");
      pbVar3 = std::operator<<(pbVar3,in_ECX);
      std::operator<<(pbVar3,pcVar5);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_40);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_24);
    }
  }
  return local_8 + 0x28;
}


