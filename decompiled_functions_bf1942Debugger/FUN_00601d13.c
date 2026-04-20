/*
 * Program: BF1942_r.exe
 * Function: FUN_00601d13
 * Entry: 00601d13
 * Naming: address-based
 */


int FUN_00601d13(size_t param_1)

{
  int iVar1;
  char *_Str2;
  char *_Str1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_EDX;
  
  if (param_1 == 0) {
    iVar1 = 1;
  }
  else {
    _Str2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                      (in_EDX);
    _Str1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                      (in_ECX);
    iVar1 = _strnicmp(_Str1,_Str2,param_1);
  }
  return iVar1;
}


