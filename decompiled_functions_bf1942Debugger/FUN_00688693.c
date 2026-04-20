/*
 * Program: BF1942_r.exe
 * Function: FUN_00688693
 * Entry: 00688693
 * Naming: address-based
 */


undefined4 FUN_00688693(undefined4 param_1)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  char *pcVar3;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_90 [136];
  int local_8;
  
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_90,3);
  iVar1 = (**(code **)(*DAT_00c285d4 + 0x28))();
  local_8 = **(int **)(iVar1 + 4);
  if ((int *)local_8 != *(int **)(iVar1 + 4)) {
    do {
      if (*(int *)(*(int *)(local_8 + 0x10) + 0x4c) != 0) {
        pcVar3 = "\n";
        pbVar2 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_0057bbfb();
        std::operator<<(pbVar2,pcVar3);
      }
      thunk_FUN_0042936f();
    } while (local_8 != *(int *)(iVar1 + 4));
  }
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
            (local_90);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_90);
  return param_1;
}


