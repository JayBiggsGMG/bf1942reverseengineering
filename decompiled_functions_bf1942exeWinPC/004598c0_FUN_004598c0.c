// Function: FUN_004598c0
// Address: 004598c0


void __fastcall
FUN_004598c0(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  char ***_Str1;
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_1c [4];
  char **local_18 [5];
  uint local_4;
  
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_1c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(DAT_00971eac + 0x930));
  _Str1 = (char ***)local_18[0];
  if (local_4 < 0x10) {
    _Str1 = local_18;
  }
  iVar1 = _stricmp((char *)_Str1,"XPack1");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  if (iVar1 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (param_1,"XPack1");
    return;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_1c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(DAT_00971eac + 0x930));
  if (local_4 < 0x10) {
    local_18[0] = (char **)local_18;
  }
  iVar1 = _stricmp((char *)local_18[0],"XPack2");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  if (iVar1 == 0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
              (param_1,"XPack2");
  }
  return;
}


