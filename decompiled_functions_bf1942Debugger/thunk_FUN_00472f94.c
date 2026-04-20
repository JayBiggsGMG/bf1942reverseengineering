/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00472f94
 * Entry: 004040ed
 * Naming: address-based
 */


void thunk_FUN_00472f94(undefined4 param_1)

{
  char cVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  int iVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_98 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_7c [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_60 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_44 [4];
  undefined4 **appuStack_40 [5];
  uint uStack_2c;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_28 [4];
  undefined4 **appuStack_24 [5];
  uint uStack_10;
  undefined4 **ppuStack_c;
  
  FUN_00604db6();
  thunk_FUN_00472009(abStack_28);
  if (uStack_10 < 0x10) {
    appuStack_24[0] = appuStack_24;
  }
  FUN_00601cbf(abStack_60,"mods/%s/contentCrc32.con",appuStack_24[0]);
  cVar1 = FUN_00605358(abStack_60,3,2,0);
  if (cVar1 == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_60);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28);
    FUN_00604dbc();
  }
  else {
    pbVar2 = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
             thunk_FUN_00428eaa();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_44,pbVar2);
    FUN_00604eba(2,0);
    if (uStack_2c < 0x10) {
      appuStack_40[0] = appuStack_40;
    }
    if (*(uint *)(in_ECX + 0x4a4) < 0x10) {
      iVar5 = in_ECX + 0x490;
    }
    else {
      iVar5 = *(int *)(in_ECX + 0x490);
    }
    ppuStack_c = appuStack_40[0];
    iVar3 = thunk_FUN_00472009(abStack_98);
    if (*(uint *)(iVar3 + 0x18) < 0x10) {
      iVar3 = iVar3 + 4;
    }
    else {
      iVar3 = *(int *)(iVar3 + 4);
    }
    uVar4 = FUN_00601cbf(abStack_7c,"game.addContentCrc32 %s %s %s %u\n",iVar3,iVar5,ppuStack_c,
                         param_1);
    FUN_00605306(uVar4);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_7c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_98);
    thunk_FUN_00604d7c();
    *(undefined1 *)(in_ECX + 0x14d) = 1;
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_44);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_60);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_28);
    FUN_00604dbc();
  }
  return;
}


