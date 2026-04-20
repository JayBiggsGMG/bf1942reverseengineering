/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_00496f2d
 * Entry: 00409b92
 * Naming: address-based
 */


basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
* thunk_FUN_00496f2d(basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
                     *param_1,int param_2)

{
  wchar_t *_Dest;
  size_t sVar1;
  char *_Source;
  wchar_t *pwVar2;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  abStack_20 [28];
  
  _Dest = (wchar_t *)thunk_FUN_00494ed3(*(int *)(param_2 + 0x14) * 2 + 2);
  if (*(uint *)(param_2 + 0x18) < 0x10) {
    _Source = (char *)(param_2 + 4);
  }
  else {
    _Source = *(char **)(param_2 + 4);
  }
  sVar1 = mbstowcs(_Dest,_Source,*(int *)(param_2 + 0x14) + 1);
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (abStack_20);
  pwVar2 = _Dest;
  if (sVar1 == 0xffffffff) {
    pwVar2 = L"";
  }
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::operator=(abStack_20,(ushort *)pwVar2);
  thunk_FUN_00494f9e(_Dest);
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (param_1,abStack_20);
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (abStack_20);
  return param_1;
}


