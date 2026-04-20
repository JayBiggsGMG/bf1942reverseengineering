/*
 * Program: BF1942_r.exe
 * Function: FUN_00531d67
 * Entry: 00531d67
 * Naming: address-based
 */


undefined4 FUN_00531d67(float *param_1)

{
  int iVar1;
  float *pfVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  float *in_EDX;
  char *pcVar4;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_a0 [140];
  float local_14;
  float local_10;
  int local_c;
  undefined4 local_8;
  
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_a0,3);
  iVar1 = (**(code **)(*DAT_00c285d4 + 0x28))();
  local_c = **(int **)(iVar1 + 4);
  if ((int *)local_c != *(int **)(iVar1 + 4)) {
    do {
      pfVar2 = (float *)(**(code **)(**(int **)(local_c + 0x10) + 0x34))();
      local_14 = pfVar2[1];
      local_10 = pfVar2[2];
      if ((((*pfVar2 < *in_EDX) || (local_14 < in_EDX[1])) || (local_10 < in_EDX[2])) ||
         (((*param_1 < *pfVar2 || (param_1[1] < local_14)) || (param_1[2] < local_10)))) {
        pcVar4 = "\n";
        pbVar3 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_0057bbfb();
        std::operator<<(pbVar3,pcVar4);
      }
      thunk_FUN_0042936f();
    } while (local_c != *(int *)(iVar1 + 4));
  }
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
            (local_a0);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_a0);
  return local_8;
}


