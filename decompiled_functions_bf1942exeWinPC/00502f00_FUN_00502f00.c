// Function: FUN_00502f00
// Address: 00502f00


undefined4 __thiscall
FUN_00502f00(int *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            int param_3)

{
  undefined4 *puVar1;
  char *_Str2;
  char *_Str1;
  int iVar2;
  
  puVar1 = *(undefined4 **)(*param_1 + param_3 * 4);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return 0;
    }
    _Str2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                      (param_2);
    _Str1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)(puVar1 + 1));
    iVar2 = _stricmp(_Str1,_Str2);
    if (iVar2 == 0) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return 1;
}


