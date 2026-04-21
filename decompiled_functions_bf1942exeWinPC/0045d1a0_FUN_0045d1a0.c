// Function: FUN_0045d1a0
// Address: 0045d1a0


basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
* FUN_0045d1a0(basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
               *param_1,int param_2)

{
  wchar_t *_Dest;
  size_t sVar1;
  char *_Source;
  wchar_t *pwVar2;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_1c [28];
  
  _Dest = (wchar_t *)FUN_0045baf0(*(int *)(param_2 + 0x14) * 2 + 2);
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
            (local_1c);
  pwVar2 = _Dest;
  if (sVar1 == 0xffffffff) {
    pwVar2 = L"";
  }
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::operator=(local_1c,(ushort *)pwVar2);
  FUN_0045bb60(_Dest);
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (param_1,local_1c);
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (local_1c);
  return param_1;
}


