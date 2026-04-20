/*
 * Program: BF1942_r.exe
 * Function: FUN_00472f94
 * Entry: 00472f94
 * Naming: address-based
 */


void FUN_00472f94(undefined4 param_1)

{
  char cVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  int iVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_98 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_7c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_60 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_44 [4];
  undefined4 **local_40 [5];
  uint local_2c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_28 [4];
  undefined4 **local_24 [5];
  uint local_10;
  undefined4 **local_c;
  
  FUN_00604db6();
  thunk_FUN_00472009(local_28);
  if (local_10 < 0x10) {
    local_24[0] = local_24;
  }
  FUN_00601cbf(local_60,"mods/%s/contentCrc32.con",local_24[0]);
  cVar1 = FUN_00605358(local_60,3,2,0);
  if (cVar1 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    FUN_00604dbc();
  }
  else {
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             thunk_FUN_00428eaa();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44,pbVar2);
    FUN_00604eba(2,0);
    if (local_2c < 0x10) {
      local_40[0] = local_40;
    }
    if (*(uint *)(in_ECX + 0x4a4) < 0x10) {
      iVar5 = in_ECX + 0x490;
    }
    else {
      iVar5 = *(int *)(in_ECX + 0x490);
    }
    local_c = local_40[0];
    iVar3 = thunk_FUN_00472009(local_98);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      iVar3 = iVar3 + 4;
    }
    else {
      iVar3 = *(int *)(iVar3 + 4);
    }
    uVar4 = FUN_00601cbf(local_7c,"game.addContentCrc32 %s %s %s %u\n",iVar3,iVar5,local_c,param_1);
    FUN_00605306(uVar4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_98);
    thunk_FUN_00604d7c();
    *(undefined1 *)(in_ECX + 0x14d) = 1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_44);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_60);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_28);
    FUN_00604dbc();
  }
  return;
}


