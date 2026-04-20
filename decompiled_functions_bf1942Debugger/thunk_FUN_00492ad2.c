/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00492ad2
 * Entry: 0040c46e
 * Naming: address-based
 */


undefined4 thunk_FUN_00492ad2(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_40 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [28];
  undefined1 auStack_8 [4];
  
  iVar2 = thunk_FUN_0046fbdc(abStack_24);
  if (*(uint *)(iVar2 + 0x18) < 0x10) {
    pcVar3 = (char *)(iVar2 + 4);
  }
  else {
    pcVar3 = *(char **)(iVar2 + 4);
  }
  iVar2 = _stricmp(pcVar3,"XPack1");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
  if (iVar2 == 0) {
    cVar1 = thunk_FUN_00472bd8("SOFTWARE\\Electronic Arts\\EA Games\\Battlefield 1942 The Road to Rome\\ergc"
                               ,&DAT_00af4230,in_ECX,auStack_8);
    if (cVar1 == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_40,"BFMainNewRend\\XpackUtils.cpp");
      iVar2 = FUN_006018db(0,abStack_40,0xf7,abStack_24);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                      "Cannot load due to security check.");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40);
      this = abStack_24;
LAB_00492c5a:
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(this);
      return 0;
    }
  }
  else {
    iVar2 = thunk_FUN_0046fbdc(abStack_24);
    if (*(uint *)(iVar2 + 0x18) < 0x10) {
      pcVar3 = (char *)(iVar2 + 4);
    }
    else {
      pcVar3 = *(char **)(iVar2 + 4);
    }
    iVar2 = _stricmp(pcVar3,"XPack2");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
    if ((iVar2 == 0) &&
       (cVar1 = thunk_FUN_00472bd8("SOFTWARE\\Electronic Arts\\EA GAMES\\Battlefield 1942 Secret Weapons of WWII\\ergc"
                                   ,&DAT_00af4230,in_ECX,auStack_8), cVar1 == '\0')) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_40,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (abStack_24,"BFMainNewRend\\XpackUtils.cpp");
      iVar2 = FUN_006018db(0,abStack_24,0x102,abStack_40);
      std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                      "Cannot load due to security check.");
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
      this = abStack_40;
      goto LAB_00492c5a;
    }
  }
  return 1;
}


