/*
 * Program: BF1942_r.exe
 * Function: FUN_00622396
 * Entry: 00622396
 * Naming: address-based
 */


undefined4 FUN_00622396(void)

{
  char cVar1;
  char *_Str1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *in_ECX;
  char *_Str2;
  size_t _MaxCount;
  
  _MaxCount = 2;
  _Str2 = "c_";
  _Str1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                    (in_ECX);
  iVar2 = _strnicmp(_Str1,_Str2,_MaxCount);
  if (((iVar2 == 0) && (cVar1 = (**(code **)(*DAT_00c54414 + 0x38))(), cVar1 != '\0')) &&
     (cVar1 = (**(code **)(*DAT_00c54418 + 0x38))(), cVar1 != '\0')) {
    return 1;
  }
  return 0;
}


