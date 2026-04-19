// Function: FUN_006b1e40
// Address: 006b1e40


basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
* __fastcall
FUN_006b1e40(basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
             *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  uint uVar1;
  wchar_t *_Dest;
  size_t sVar2;
  char *_Source;
  wchar_t *pwVar3;
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  local_1c [28];
  
  uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::length
                    (param_2);
  _Dest = (wchar_t *)FUN_0045baf0(uVar1 * 2 + 2);
  uVar1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::length
                    (param_2);
  sVar2 = uVar1 + 1;
  _Source = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                      (param_2);
  sVar2 = mbstowcs(_Dest,_Source,sVar2);
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
            (local_1c);
  pwVar3 = _Dest;
  if (sVar2 == 0xffffffff) {
    pwVar3 = L"";
  }
  std::
  basic_string<unsigned_short,struct_std::char_traits<unsigned_short>,class_std::allocator<unsigned_short>_>
  ::operator=(local_1c,(ushort *)pwVar3);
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


