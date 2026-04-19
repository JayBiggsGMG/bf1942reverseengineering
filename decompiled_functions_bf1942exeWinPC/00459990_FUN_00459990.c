// Function: FUN_00459990
// Address: 00459990


void __fastcall FUN_00459990(undefined4 *param_1)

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
  iVar1 = _stricmp((char *)_Str1,"xpack1");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  if (iVar1 == 0) {
    *param_1 = 0x2c9;
    return;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_1c,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                       *)(DAT_00971eac + 0x930));
  if (local_4 < 0x10) {
    local_18[0] = (char **)local_18;
  }
  iVar1 = _stricmp((char *)local_18[0],"xpack2");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_1c);
  if (iVar1 == 0) {
    *param_1 = 0x30f;
  }
  return;
}


