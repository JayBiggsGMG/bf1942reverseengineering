/*
 * Program: BF1942_r.exe
 * Function: FUN_008b5c5e
 * Entry: 008b5c5e
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008b5c5e(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6)

{
  int iVar1;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar2;
  float10 fVar3;
  float10 fVar4;
  float fVar5;
  char *pcVar6;
  float fVar7;
  char *pcVar8;
  float fVar9;
  char *pcVar10;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_48 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_2c [28];
  float local_10;
  float local_c;
  float *local_8;
  
  DAT_00d238e8 = DAT_00d238e8 + 1 & DAT_00bfed28;
  iVar1 = DAT_00d238e8 * 4;
  *(char **)(&DAT_00d238c8 + iVar1) = "AIPlanInterpreter\\ControlFunctions.cpp";
  *(undefined4 *)(&DAT_00d238a8 + iVar1) = 0x33e;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_48,"AIPlanInterpreter\\ControlFunctions.cpp");
  iVar1 = FUN_006018db(0,local_48,0x343,local_2c);
  fVar7 = _DAT_00d37370 * param_2;
  pcVar8 = " ";
  pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                     ((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                      _DAT_00d37370 * param_1);
  pbVar2 = std::operator<<(pbVar2,pcVar8);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar7);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  fVar3 = (float10)(**(code **)(*DAT_00d35240 + 8))();
  local_10 = (float)fVar3;
  fVar3 = (float10)param_2 / fVar3;
  local_c = (float)fVar3;
  fVar7 = (float)((float10)param_4 * fVar3 + (float10)param_1);
  fVar3 = (float10)thunk_FUN_004273cc((float)fVar3);
  fVar5 = local_c;
  fVar4 = (float10)FUN_0056a7c2(fVar7);
  fVar9 = (float)(fVar4 * (float10)local_10 * (float10)param_3);
  fVar3 = (float10)FUN_004ef93d(fVar7 / (_DAT_00d37360 * param_5),(float)fVar3 / param_6);
  FUN_008b4ebc(fVar7,(float)fVar3,fVar9,fVar5);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
            (local_2c,"AIPlanInterpreter\\ControlFunctions.cpp");
  iVar1 = FUN_006018db(0,local_2c,0x34a,local_48);
  fVar9 = *local_8;
  pcVar10 = " Steer: ";
  fVar7 = fVar7 * _DAT_00d37370;
  pcVar6 = " Diff: ";
  fVar5 = local_c * _DAT_00d37370;
  pcVar8 = " Acc: ";
  param_1 = _DAT_00d37370 * param_1;
  pbVar2 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar1 + 0x40),
                           "Org: ");
  pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,param_1);
  pbVar2 = std::operator<<(pbVar2,pcVar8);
  pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar5);
  pbVar2 = std::operator<<(pbVar2,pcVar6);
  pbVar2 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar7);
  pbVar2 = std::operator<<(pbVar2,pcVar10);
  std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar2,fVar9);
  FUN_00601a5c();
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_2c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_48);
  return;
}


