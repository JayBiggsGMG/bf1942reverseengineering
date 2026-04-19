// Function: FUN_0059abd0
// Address: 0059abd0


undefined4 __thiscall
FUN_0059abd0(int *param_1,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_2,
            basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  char *_Str2;
  char *_Str1;
  int iVar3;
  
  uVar2 = FUN_00502e60();
  puVar1 = *(undefined4 **)(*param_1 + (uVar2 % (uint)param_1[1]) * 4);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return 0;
    }
    _Str2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                      (param_2);
    _Str1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)(puVar1 + 1));
    iVar3 = _stricmp(_Str1,_Str2);
    if (iVar3 == 0) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (param_3,(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *
                     )(puVar1 + 8));
  return 1;
}


