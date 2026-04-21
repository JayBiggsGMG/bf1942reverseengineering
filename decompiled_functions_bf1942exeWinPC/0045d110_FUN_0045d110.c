// Function: FUN_0045d110
// Address: 0045d110


basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
FUN_0045d110(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            int param_2)

{
  char *_Dest;
  size_t sVar1;
  wchar_t *_Source;
  char *pcVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [28];
  
  _Dest = (char *)FUN_0045baf0(*(int *)(param_2 + 0x14) + 1);
  if (*(uint *)(param_2 + 0x18) < 8) {
    _Source = (wchar_t *)(param_2 + 4);
  }
  else {
    _Source = *(wchar_t **)(param_2 + 4);
  }
  sVar1 = wcstombs(_Dest,_Source,*(int *)(param_2 + 0x14) + 1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  pcVar2 = _Dest;
  if (sVar1 == 0xffffffff) {
    pcVar2 = "";
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (local_1c,pcVar2);
  FUN_0045bb60(_Dest);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(param_1,local_1c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  return param_1;
}


