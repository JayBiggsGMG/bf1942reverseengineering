/*
 * Program: BF1942_r.exe
 * Function: FUN_008b46af
 * Entry: 008b46af
 * Naming: address-based
 */


void FUN_008b46af(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6)

{
  bool bVar1;
  int iVar2;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float fVar7;
  char *pcVar8;
  float fVar9;
  char *pcVar10;
  undefined4 uVar11;
  char *pcVar12;
  float fVar13;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  float local_10;
  float local_c;
  float *local_8;
  
  DAT_00d238e8 = DAT_00d238e8 + 1 & DAT_00bfed28;
  iVar2 = DAT_00d238e8 * 4;
  *(char **)(&DAT_00d238c8 + iVar2) = "AIPlanInterpreter\\ControlFunctions.cpp";
  *(undefined4 *)(&DAT_00d238a8 + iVar2) = 0xd8;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_48,"AIPlanInterpreter\\ControlFunctions.cpp");
  iVar2 = FUN_006018db(0,local_48,0xe0,local_2c);
  pcVar10 = " ";
  pcVar8 = " ";
  fVar9 = param_2;
  fVar13 = param_3;
  pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                     ((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),param_1);
  pbVar3 = std::operator<<(pbVar3,pcVar8);
  pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,fVar9);
  pbVar3 = std::operator<<(pbVar3,pcVar10);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,fVar13);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  fVar4 = (float10)(**(code **)(*DAT_00d35240 + 8))();
  local_10 = (float)fVar4;
  local_c = (float)(((float10)param_2 - (float10)param_3) / fVar4);
  fVar9 = param_1 - (local_c * param_5 + param_2);
  fVar4 = (float10)FUN_0056a7c2(fVar9);
  fVar5 = (float10)thunk_FUN_004273cc(fVar9);
  fVar9 = (float)fVar5;
  if (param_1 == 0.0) {
    fVar5 = (float10)fVar9;
  }
  else {
    fVar5 = (float10)thunk_FUN_004273cc(param_1);
    fVar5 = (float10)fVar9 / fVar5;
  }
  fVar13 = (float)fVar4 * local_c;
  bVar1 = fVar5 < (float10)param_6 * (float10)0.01;
  if (fVar13 < 0.0 == (fVar13 == 0.0)) {
    if (bVar1) {
LAB_008b4844:
      fVar13 = 0.02;
    }
    else {
      if (fVar5 < (float10)param_6 * (float10)0.05) goto LAB_008b4862;
      fVar6 = (float10)param_6 * (float10)0.1;
LAB_008b4899:
      if (fVar6 <= fVar5) {
        fVar13 = 1.0;
      }
      else {
        fVar13 = 0.55;
      }
    }
  }
  else {
    if (bVar1) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_2c,"AIPlanInterpreter\\ControlFunctions.cpp");
      uVar11 = 0xf7;
      goto LAB_008b48fe;
    }
    if (fVar5 < (float10)param_6 * (float10)0.05) goto LAB_008b4844;
    if ((float10)param_6 * (float10)0.1 <= fVar5) {
      fVar6 = (float10)param_6 * (float10)0.4;
      goto LAB_008b4899;
    }
LAB_008b4862:
    fVar13 = 0.27;
  }
  fVar4 = (float10)FUN_007832fb(0xbf800000,
                                *local_8 - fVar13 * (float)fVar4 * fVar9 * local_10 * param_4,
                                0x3f800000);
  *local_8 = (float)fVar4;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_2c,"AIPlanInterpreter\\ControlFunctions.cpp");
  uVar11 = 0x123;
LAB_008b48fe:
  iVar2 = FUN_006018db(0,local_2c,uVar11,local_48);
  fVar13 = *local_8;
  pcVar12 = " Steer: ";
  pcVar10 = " Diff: ";
  pcVar8 = " Acc: ";
  fVar7 = local_c;
  pbVar3 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                           "Org: ");
  pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,param_2);
  pbVar3 = std::operator<<(pbVar3,pcVar8);
  pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,fVar7);
  pbVar3 = std::operator<<(pbVar3,pcVar10);
  pbVar3 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,fVar9);
  pbVar3 = std::operator<<(pbVar3,pcVar12);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar3,fVar13);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  return;
}


