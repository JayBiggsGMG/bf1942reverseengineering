/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00491ee1
 * Entry: 00408d7d
 * Naming: address-based
 */


void thunk_FUN_00491ee1(void)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_24 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbStack_8;
  
  iVar1 = thunk_FUN_0046fbdc(abStack_24);
  if (*(uint *)(iVar1 + 0x18) < 0x10) {
    pcVar2 = (char *)(iVar1 + 4);
  }
  else {
    pcVar2 = *(char **)(iVar1 + 4);
  }
  pcVar3 = "XPack1";
  iVar1 = _stricmp(pcVar2,"XPack1");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
  if (iVar1 != 0) {
    iVar1 = thunk_FUN_0046fbdc(abStack_24);
    if (*(uint *)(iVar1 + 0x18) < 0x10) {
      pcVar2 = (char *)(iVar1 + 4);
    }
    else {
      pcVar2 = *(char **)(iVar1 + 4);
    }
    pcVar3 = "XPack2";
    iVar1 = _stricmp(pcVar2,"XPack2");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_24);
    if (iVar1 != 0) {
      return;
    }
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (pbStack_8,pcVar3);
  return;
}


