// Function: FUN_00459e20
// Address: 00459e20


undefined4 __fastcall FUN_00459e20(undefined4 param_1,undefined4 param_2)

{
  char ***_Str1;
  int iVar1;
  char *pcVar2;
  undefined4 local_20;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [4];
  char **local_18 [5];
  uint local_4;
  
  local_20 = param_2;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_1c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(DAT_00971eac + 0x930));
  _Str1 = (char ***)local_18[0];
  if (local_4 < 0x10) {
    _Str1 = local_18;
  }
  iVar1 = _stricmp((char *)_Str1,"XPack1");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  if (iVar1 == 0) {
    pcVar2 = "SOFTWARE\\Electronic Arts\\EA Games\\Battlefield 1942 The Road to Rome\\ergc";
  }
  else {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_1c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                         *)(DAT_00971eac + 0x930));
    if (local_4 < 0x10) {
      local_18[0] = (char **)local_18;
    }
    iVar1 = _stricmp((char *)local_18[0],"XPack2");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
    if (iVar1 != 0) {
      return 1;
    }
    pcVar2 = "SOFTWARE\\Electronic Arts\\EA GAMES\\Battlefield 1942 Secret Weapons of WWII\\ergc";
  }
  FUN_00443f10(pcVar2,&DAT_008c3846,param_1,&local_20);
  return 1;
}


