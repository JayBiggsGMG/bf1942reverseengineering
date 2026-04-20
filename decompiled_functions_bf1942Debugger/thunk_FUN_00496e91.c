/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00496e91
 * Entry: 004012f3
 * Naming: address-based
 */


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
thunk_FUN_00496e91(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                   *param_1,int param_2)

{
  char *_Dest;
  size_t sVar1;
  wchar_t *_Source;
  char *pcVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> abStack_20 [28];
  
  _Dest = (char *)thunk_FUN_00494ed3(*(int *)(param_2 + 0x14) + 1);
  if (*(uint *)(param_2 + 0x18) < 8) {
    _Source = (wchar_t *)(param_2 + 4);
  }
  else {
    _Source = *(wchar_t **)(param_2 + 4);
  }
  sVar1 = wcstombs(_Dest,_Source,*(int *)(param_2 + 0x14) + 1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
  pcVar2 = _Dest;
  if (sVar1 == 0xffffffff) {
    pcVar2 = "";
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (abStack_20,pcVar2);
  thunk_FUN_00494f9e(_Dest);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,abStack_20);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(abStack_20);
  return param_1;
}


