// Function: FUN_00580f80
// Address: 00580f80


undefined4 __fastcall
FUN_00580f80(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            size_t param_3)

{
  char *_Str2;
  char *_Str1;
  int iVar1;
  
  if (param_3 == 0) {
    return 1;
  }
  _Str2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                    (param_2);
  _Str1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                    (param_1);
  iVar1 = _strnicmp(_Str1,_Str2,param_3);
  return CONCAT31((int3)((uint)-iVar1 >> 8),'\x01' - (iVar1 != 0));
}


