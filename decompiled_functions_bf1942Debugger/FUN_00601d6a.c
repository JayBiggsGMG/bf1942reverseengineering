/*
 * Program: BF1942_r.exe
 * Function: FUN_00601d6a
 * Entry: 00601d6a
 * Naming: address-based
 */


char FUN_00601d6a(size_t param_1)

{
  char cVar1;
  char *_Str2;
  char *_Str1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_EDX;
  
  if (param_1 == 0) {
    cVar1 = '\x01';
  }
  else {
    _Str2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                      (in_EDX);
    _Str1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                      (in_ECX);
    iVar2 = _strnicmp(_Str1,_Str2,param_1);
    cVar1 = '\x01' - (iVar2 != 0);
  }
  return cVar1;
}


