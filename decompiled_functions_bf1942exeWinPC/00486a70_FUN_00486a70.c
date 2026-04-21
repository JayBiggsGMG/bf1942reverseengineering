// Function: FUN_00486a70
// Address: 00486a70


basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
* __fastcall
FUN_00486a70(basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
             *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  uint uVar1;
  wchar_t *_Dest;
  size_t _MaxCount;
  char *_Source;
  uint uVar2;
  wchar_t *pwVar3;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_1c [28];
  
  uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                    (param_2);
  uVar1 = (uVar1 + 1) * 2;
  _Dest = (wchar_t *)FUN_0045baf0(uVar1);
  pwVar3 = _Dest;
  for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
    pwVar3[0] = L'\0';
    pwVar3[1] = L'\0';
    pwVar3 = pwVar3 + 2;
  }
  for (uVar1 = uVar1 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
    *(undefined1 *)pwVar3 = 0;
    pwVar3 = (wchar_t *)((int)pwVar3 + 1);
  }
  uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::size
                    (param_2);
  _MaxCount = uVar1 + 1;
  _Source = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                      (param_2);
  mbstowcs(_Dest,_Source,_MaxCount);
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (local_1c,(ushort *)_Dest);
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


