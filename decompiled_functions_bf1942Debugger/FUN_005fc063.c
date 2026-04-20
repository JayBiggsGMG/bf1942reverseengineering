/*
 * Program: BF1942_r.exe
 * Function: FUN_005fc063
 * Entry: 005fc063
 * Naming: address-based
 */


undefined4
FUN_005fc063(basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *param_1,
            undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  uint _MaxCount;
  char *_Str2;
  char *_Str1;
  int iVar3;
  undefined4 uVar4;
  int *in_ECX;
  
  piVar1 = (int *)in_ECX[0xd];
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
    piVar1 = (int *)in_ECX[0xd];
  }
  uVar4 = (**(code **)(*in_ECX + 0x48))(piVar2[3],param_2,param_3);
  return uVar4;
}


