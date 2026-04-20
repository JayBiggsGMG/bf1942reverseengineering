/*
 * Program: BF1942_r.exe
 * Function: FUN_005eae74
 * Entry: 005eae74
 * Naming: address-based
 */


void FUN_005eae74(undefined4 param_1,
                 basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                 *param_2)

{
  int iVar1;
  char *_Str2;
  char *_Str1;
  int iVar2;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *this;
  int in_ECX;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *pbVar3;
  int local_8;
  
  local_8 = **(int **)(in_ECX + 0x34);
  if ((int *)local_8 != *(int **)(in_ECX + 0x34)) {
    do {
      iVar1 = local_8;
      _Str2 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              c_str((basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
                    (local_8 + 0x10));
      _Str1 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
              c_str(param_2);
      iVar2 = _stricmp(_Str1,_Str2);
      if (iVar2 == 0) {
        FUN_005679d0(&local_8,iVar1);
        break;
      }
      FUN_00566803();
    } while (local_8 != *(int *)(in_ECX + 0x34));
  }
  pbVar3 = param_2;
  this = (basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> *)
         FUN_005eac7c(&param_1);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::operator=
            (this,pbVar3);
  return;
}


