// Function: FUN_00459850
// Address: 00459850


void __fastcall
FUN_00459850(int param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  char *_Str1;
  int iVar1;
  char *_Str1_00;
  
  _Str1_00 = (char *)(param_1 + 4);
  _Str1 = _Str1_00;
  if (0xf < *(uint *)(param_1 + 0x18)) {
    _Str1 = *(char **)_Str1_00;
  }
  iVar1 = _stricmp(_Str1,"mods/XPack1/");
  if (iVar1 != 0) {
    if (0xf < *(uint *)(param_1 + 0x18)) {
      _Str1_00 = *(char **)_Str1_00;
    }
    iVar1 = _stricmp(_Str1_00,"mods/XPack2/");
    if (iVar1 == 0) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
                (param_2,"XPack2");
    }
    return;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (param_2,"XPack1");
  return;
}


