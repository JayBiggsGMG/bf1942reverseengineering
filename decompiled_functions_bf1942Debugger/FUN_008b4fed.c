/*
 * Program: BF1942_r.exe
 * Function: FUN_008b4fed
 * Entry: 008b4fed
 * Naming: address-based
 */


void FUN_008b4fed(float param_1,float param_2,float *param_3,float *param_4,float param_5,
                 float *param_6)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  float *in_ECX;
  float *in_EDX;
  float10 fVar3;
  float10 fVar4;
  char *pcVar5;
  float fVar6;
  char *pcVar7;
  char *pcVar8;
  float fVar9;
  char *pcVar10;
  float fVar11;
  char *pcVar12;
  float fVar13;
  float fVar14;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_38 [28];
  float local_1c;
  float local_18;
  float *local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_14 = in_EDX;
  fVar3 = (float10)(**(code **)(*DAT_00d35240 + 8))();
  local_8 = (float)(((float10)*in_ECX - (float10)param_2) * ((float10)1 / fVar3));
  if (*param_3 != 0.0) {
    fVar9 = (float)((((float10)local_8 - (float10)*local_14) * ((float10)1 / fVar3)) /
                   (float10)*param_3);
    fVar3 = (float10)thunk_FUN_004273cc(*param_4);
    fVar4 = (float10)thunk_FUN_004273cc(fVar9);
    if ((fVar4 < (float10)(float)fVar3 + (float10)(float)fVar3) || (*param_4 < 1e-06)) {
      *param_4 = fVar9 * 0.2 + *param_4 * 0.8;
    }
  }
  fVar3 = (float10)FUN_0056a7c2(param_1 - param_2);
  fVar9 = (float)fVar3;
  fVar3 = (float10)thunk_FUN_004273cc(*param_4);
  fVar3 = (float10)local_8 / fVar3;
  local_10 = (float)fVar3;
  local_c = (float)(((float10)fVar9 * (float10)*param_4 * (float10)-1.0 * fVar3 + (float10)local_8)
                   * fVar3);
  local_18 = param_1 - (local_c + param_2);
  fVar3 = (float10)FUN_0056a7c2(local_18);
  local_1c = (float)fVar3;
  fVar3 = (float10)thunk_FUN_004273cc(param_1 - param_2);
  fVar6 = (float)fVar3;
  fVar3 = (float10)thunk_FUN_004273cc(local_c);
  local_c = (float)fVar3;
  fVar13 = param_2;
  if (local_18 != 0.0) {
    if (fVar9 == local_1c) {
      if (fVar6 < local_c * 10.0) {
        param_5 = (((local_10 * local_8 + fVar6) * -2.0) / (local_10 * local_10)) * fVar9 * param_5;
        *param_3 = *param_6 - param_5;
        *param_6 = param_5;
        fVar13 = 1.4013e-45;
        goto LAB_008b5189;
      }
      fVar13 = 2.8026e-45;
      param_5 = fVar9 * param_5;
      *param_3 = *param_6 - param_5;
    }
    else {
      fVar13 = 4.2039e-45;
      *param_3 = fVar9 * param_5 + *param_6;
      param_5 = fVar9 * param_5 * -1.0;
    }
    *param_6 = param_5;
  }
LAB_008b5189:
  *in_ECX = param_2;
  *local_14 = local_8;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_38,"AIPlanInterpreter\\ControlFunctions.cpp");
  iVar1 = FUN_006018db(0,local_38,0x3df,local_54);
  pcVar12 = " ";
  fVar11 = local_1c * local_c;
  pcVar10 = " ";
  fVar9 = fVar9 * fVar6;
  pcVar8 = " ";
  pcVar7 = " ";
  fVar6 = *param_6;
  pcVar5 = " ";
  fVar14 = local_8;
  pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                     ((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                      (int)fVar13);
  pbVar2 = std::operator<<(pbVar2,pcVar5);
  pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar6);
  pbVar2 = std::operator<<(pbVar2,pcVar7);
  pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,param_1);
  pbVar2 = std::operator<<(pbVar2,pcVar8);
  pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar9);
  pbVar2 = std::operator<<(pbVar2,pcVar10);
  pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar11);
  pbVar2 = std::operator<<(pbVar2,pcVar12);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar14);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_38);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
  return;
}


