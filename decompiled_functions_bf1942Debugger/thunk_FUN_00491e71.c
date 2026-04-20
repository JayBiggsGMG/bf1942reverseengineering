/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00491e71
 * Entry: 004031ed
 * Naming: address-based
 */


void thunk_FUN_00491e71(void)

{
  char *_Str1;
  int iVar1;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_EDX;
  char *pcVar2;
  
  pcVar2 = (char *)(in_ECX + 4);
  _Str1 = pcVar2;
  if (0xf < *(uint *)(in_ECX + 0x18)) {
    _Str1 = *(char **)pcVar2;
  }
  iVar1 = _stricmp(_Str1,"mods/XPack1/");
  if (iVar1 == 0) {
    pcVar2 = "XPack1";
  }
  else {
    if (0xf < *(uint *)(in_ECX + 0x18)) {
      pcVar2 = *(char **)pcVar2;
    }
    iVar1 = _stricmp(pcVar2,"mods/XPack2/");
    if (iVar1 != 0) {
      return;
    }
    pcVar2 = "XPack2";
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (in_EDX,pcVar2);
  return;
}


