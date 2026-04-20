/*
 * Program: BF1942_r.exe
 * Function: FUN_005ea75e
 * Entry: 005ea75e
 * Naming: address-based
 */


undefined4
FUN_005ea75e(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1)

{
  int *piVar1;
  int *piVar2;
  uint _MaxCount;
  char *_Str2;
  char *_Str1;
  int iVar3;
  int in_ECX;
  
  piVar1 = *(int **)(in_ECX + 0x34);
  piVar2 = (int *)*piVar1;
  while( true ) {
    if (piVar2 == piVar1) {
      return 0;
    }
    _MaxCount = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
                length(param_1);
    _Str2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                      ((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                        *)(piVar2 + 4));
    _Str1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::c_str
                      (param_1);
    iVar3 = _strnicmp(_Str1,_Str2,_MaxCount);
    if (iVar3 == 0) break;
    FUN_00566803();
    piVar1 = *(int **)(in_ECX + 0x34);
  }
  return piVar2[3];
}


