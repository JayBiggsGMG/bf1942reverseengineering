/*
 * Program: BF1942_r.exe
 * Function: FUN_007885bd
 * Entry: 007885bd
 * Naming: address-based
 */


void FUN_007885bd(void)

{
  uint uVar1;
  wchar_t *_Dest;
  size_t sVar2;
  char *_Source;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_EDX;
  wchar_t *pwVar3;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_20 [28];
  
  uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::length
                    (in_EDX);
  _Dest = (wchar_t *)thunk_FUN_00494ed3(uVar1 * 2 + 2);
  uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::length
                    (in_EDX);
  sVar2 = uVar1 + 1;
  _Source = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                      (in_EDX);
  sVar2 = mbstowcs(_Dest,_Source,sVar2);
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (local_20);
  pwVar3 = _Dest;
  if (sVar2 == 0xffffffff) {
    pwVar3 = L"";
  }
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::operator=(local_20,(ushort *)pwVar3);
  thunk_FUN_00494f9e(_Dest);
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (in_ECX,local_20);
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  ~basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (local_20);
  return;
}


