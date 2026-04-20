/*
 * Program: BF1942_r.exe
 * Function: FUN_008b4b07
 * Entry: 008b4b07
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008b4b07(float param_1,float param_2,float param_3,float param_4,float param_5)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float fVar6;
  char *pcVar7;
  float fVar8;
  char *pcVar9;
  float fVar10;
  char *pcVar11;
  char *pcVar12;
  float fVar13;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  float local_10;
  float local_c;
  float *local_8;
  
  DAT_00d238e8 = DAT_00d238e8 + 1 & DAT_00bfed28;
  iVar1 = DAT_00d238e8 * 4;
  *(char **)(&DAT_00d238c8 + iVar1) = "AIPlanInterpreter\\ControlFunctions.cpp";
  *(undefined4 *)(&DAT_00d238a8 + iVar1) = 0x16c;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_48,"AIPlanInterpreter\\ControlFunctions.cpp");
  iVar1 = FUN_006018db(0,local_48,0x173,local_2c);
  fVar13 = _DAT_00d37370 * param_2;
  pcVar11 = " ";
  pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                     ((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                      _DAT_00d37370 * param_1);
  pbVar2 = std::operator<<(pbVar2,pcVar11);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar13);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  fVar3 = (float10)(**(code **)(*DAT_00d35240 + 8))();
  local_10 = (float)fVar3;
  local_c = (float)((float10)param_2 / fVar3);
  fVar10 = local_c * param_4 + param_1;
  fVar3 = (float10)FUN_0056a7c2(fVar10);
  fVar13 = (float)fVar3;
  fVar3 = (float10)thunk_FUN_004273cc(fVar10);
  fVar4 = (float10)_DAT_00d37360 * (float10)param_5;
  if (fVar13 * local_c < 0.0 == (fVar13 * local_c == 0.0)) {
    if (fVar4 <= fVar3) {
      fVar5 = (float10)_DAT_00d37370;
      if (fVar4 + fVar4 <= fVar3) {
        fVar5 = fVar5 * (float10)1.5;
      }
    }
    else {
      fVar5 = (float10)_DAT_00d37370 * (float10)0.5;
    }
  }
  else {
    if (fVar3 < (float10)0.5 * fVar4) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_2c,"AIPlanInterpreter\\ControlFunctions.cpp");
      iVar1 = FUN_006018db(0,local_2c,0x181,local_48);
      fVar13 = *local_8;
      pcVar12 = " Steer: ";
      pbVar2 = (basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40);
      fVar10 = (float)fVar3 * _DAT_00d37370;
      pcVar9 = " Diff: ";
      fVar8 = local_c * _DAT_00d37370;
      pcVar7 = " Acc: ";
      fVar6 = _DAT_00d37370 * param_1;
      pcVar11 = "===Org: ";
      goto LAB_008b4dff;
    }
    if (fVar4 <= fVar3) {
      if (fVar4 + fVar4 <= fVar3) {
        fVar5 = (float10)_DAT_00d37370;
        if (fVar3 < (float10)4.0 * fVar4) {
          fVar5 = fVar5 * (float10)0.8;
        }
      }
      else {
        fVar5 = (float10)_DAT_00d37370 * (float10)0.2;
      }
    }
    else {
      fVar5 = (float10)_DAT_00d37370 * (float10)0.01;
    }
  }
  fVar4 = (float10)FUN_007832fb(0xbf800000,
                                (float)((float10)*local_8 -
                                       fVar5 * (float10)fVar13 * fVar3 * (float10)local_10 *
                                       (float10)param_3),0x3f800000);
  *local_8 = (float)fVar4;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_2c,"AIPlanInterpreter\\ControlFunctions.cpp");
  iVar1 = FUN_006018db(0,local_2c,0x1a9,local_48);
  fVar10 = *local_8;
  pcVar12 = " ";
  pcVar9 = " Steer: ";
  fVar8 = (float)fVar3 * _DAT_00d37370;
  pcVar7 = " Diff: ";
  fVar6 = local_c * _DAT_00d37370;
  pcVar11 = " Acc: ";
  param_1 = _DAT_00d37370 * param_1;
  pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                           "Org: ");
  pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,param_1);
LAB_008b4dff:
  pbVar2 = std::operator<<(pbVar2,pcVar11);
  pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar6);
  pbVar2 = std::operator<<(pbVar2,pcVar7);
  pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar8);
  pbVar2 = std::operator<<(pbVar2,pcVar9);
  pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar10);
  pbVar2 = std::operator<<(pbVar2,pcVar12);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar13);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  return;
}


