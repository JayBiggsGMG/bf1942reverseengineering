/*
 * Program: BF1942_r.exe
 * Function: FUN_00601d45
 * Entry: 00601d45
 * Naming: address-based
 */


undefined4 FUN_00601d45(void)

{
  char *_Str2;
  char *_Str1;
  int iVar1;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_EDX;
  
  _Str2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                    (in_EDX);
  _Str1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                    (in_ECX);
  iVar1 = _stricmp(_Str1,_Str2);
  return CONCAT31((int3)((uint)-iVar1 >> 8),'\x01' - (iVar1 != 0));
}


