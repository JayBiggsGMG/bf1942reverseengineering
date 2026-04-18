// Function: FUN_004c3210
// Address: 004c3210


undefined4 __fastcall FUN_004c3210(undefined4 param_1,float *param_2,float *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  float *pfVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  char *pcVar6;
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_88 [136];
  
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_88,3);
  iVar3 = (**(code **)(*DAT_0097d764 + 0x28))();
  piVar1 = *(int **)(iVar3 + 4);
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    pfVar4 = (float *)(**(code **)(*(int *)piVar2[4] + 0x34))();
    if ((((*pfVar4 < *param_2) || (pfVar4[1] < param_2[1])) || (pfVar4[2] < param_2[2])) ||
       (((*param_3 < *pfVar4 || (param_3[1] < pfVar4[1])) || (param_3[2] < pfVar4[2])))) {
      pcVar6 = "\n";
      pbVar5 = (basic_ostream<char,struct_std::char_traits<char>_> *)FUN_00509400();
      std::operator<<(pbVar5,pcVar6);
    }
    FUN_00742f70();
    piVar1 = *(int **)(iVar3 + 4);
  }
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::str
            (local_88);
  std::basic_stringstream<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  _vbase_destructor_(local_88);
  return param_1;
}


