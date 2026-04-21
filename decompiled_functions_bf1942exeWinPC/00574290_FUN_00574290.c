// Function: FUN_00574290
// Address: 00574290


void __thiscall
FUN_00574290(int param_1,int *param_2,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_3)

{
  int iVar1;
  char *_Str2;
  char *_Str1;
  int iVar2;
  
  iVar1 = FUN_00574120(param_3);
  if (iVar1 != *(int *)(param_1 + 4)) {
    _Str2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)(iVar1 + 0xc));
    _Str1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                      (param_3);
    iVar2 = _stricmp(_Str1,_Str2);
    if (-1 < iVar2) {
      *param_2 = iVar1;
      return;
    }
  }
  *param_2 = *(int *)(param_1 + 4);
  return;
}


