// Function: FUN_00580ef0
// Address: 00580ef0


void __fastcall
FUN_00580ef0(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2)

{
  char *_Str2;
  char *_Str1;
  
  _Str2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                    (param_2);
  _Str1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                    (param_1);
  _stricmp(_Str1,_Str2);
  return;
}


