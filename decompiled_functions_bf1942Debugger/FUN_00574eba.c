/*
 * Program: BF1942_r.exe
 * Function: FUN_00574eba
 * Entry: 00574eba
 * Naming: address-based
 */


bool FUN_00574eba(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  *param_1,
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_2)

{
  char *_Str2;
  char *_Str1;
  int iVar1;
  
  _Str2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                    (param_2);
  _Str1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                    (param_1);
  iVar1 = _stricmp(_Str1,_Str2);
  return iVar1 == 0;
}


