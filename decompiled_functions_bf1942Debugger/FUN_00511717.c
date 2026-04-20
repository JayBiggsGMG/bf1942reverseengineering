/*
 * Program: BF1942_r.exe
 * Function: FUN_00511717
 * Entry: 00511717
 * Naming: address-based
 */


void FUN_00511717(undefined4 param_1,int *param_2,float *param_3,float *param_4,float *param_5,
                 float param_6,int param_7)

{
  char cVar1;
  int iVar2;
  float *pfVar3;
  int *piVar4;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar5;
  int *piVar6;
  float fVar7;
  float10 fVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
  char *pcVar12;
  char *pcVar13;
  int iVar14;
  char *pcVar15;
  char *pcVar16;
  float fVar17;
  char *pcVar18;
  char *pcVar19;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_68 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_4c [28];
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  piVar4 = param_2;
  local_30 = *param_3;
  local_2c = param_3[1];
  local_28 = param_3[2];
  thunk_FUN_0042be2c();
  local_1c = *param_4;
  local_18 = param_4[1];
  local_14 = param_4[2];
  thunk_FUN_0042be2c();
  fVar8 = (float10)thunk_FUN_004273cc(local_30 * local_1c +
                                      local_2c * local_18 + local_28 * local_14);
  local_8 = (float)fVar8;
  fVar8 = (float10)thunk_FUN_00428c37();
  fVar8 = (float10)thunk_FUN_004273e3((float)fVar8);
  param_3 = (float *)(float)fVar8;
  local_20 = thunk_FUN_0046e067();
  iVar2 = (**(code **)(*(int *)param_2[0x13] + 0xc))();
  if ((iVar2 == 0x9493) && (param_3 = (float *)((float)param_3 - 8.0), (float)param_3 < 0.0)) {
    return;
  }
  fVar10 = local_8 * local_8;
  if (param_6 == 1.4013e-45) {
    iVar2 = (**(code **)(*DAT_00c25a68 + 0x50))(1,param_7,local_8);
    fVar7 = local_10;
    if (iVar2 != 0) {
      pfVar3 = (float *)(**(code **)(*param_2 + 0x34))();
      fVar7 = local_10;
      local_14 = pfVar3[2] + param_5[2];
      local_18 = pfVar3[1] + param_5[1];
      local_1c = *pfVar3 + *param_5;
      thunk_FUN_0042c0f9(local_1c,local_18,local_14,iVar2,*param_4,param_4[1],param_4[2],local_8,
                         param_3);
    }
    piVar4 = (int *)FUN_004d4ccf();
    if (piVar4 == (int *)0x0) {
      return;
    }
    cVar1 = (**(code **)(*piVar4 + 0x54))();
    if (cVar1 == '\0') {
      return;
    }
    fVar8 = (float10)(**(code **)(*DAT_00c25a68 + 0x4c))(1,param_7);
    fVar11 = (float)fVar8;
    fVar8 = (float10)(**(code **)(*piVar4 + 0x4c))();
    local_c = (float)(fVar8 * (float10)(float)param_3 * (float10)(float)param_3);
    fVar8 = (float10)(**(code **)(*DAT_00c25a68 + 0x54))(1);
    iVar2 = (**(code **)(*(int *)param_2[0x13] + 0xc))();
    if (iVar2 == 0x9493) {
      fVar9 = (float10)FUN_0056b3c9();
      local_10 = (float)fVar9;
      iVar2 = (**(code **)(*param_2 + 0x34))();
      fVar9 = (float10)(**(code **)(*piVar4 + 0xfc))();
      fVar9 = (fVar9 - (float10)*(float *)(iVar2 + 4)) - (float10)1.0;
      param_6 = (float)fVar9;
      if ((float10)1.0 <= fVar9) {
        fVar17 = 1.0;
        if (param_6 < 2.0) {
          fVar17 = (param_6 - 1.0) * (1.0 - fVar10) + fVar10;
        }
      }
      else {
        param_6 = 1.0;
        fVar17 = fVar10;
      }
      param_6 = param_6 * local_10;
      if (param_6 < 1.0) {
        param_6 = 1.0;
      }
      if ((float)param_3 <= 30.0) {
        if (10.0 < (float)param_3) {
          fVar17 = (1.0 - fVar17) * ((float)param_3 - 10.0) * 0.05 + fVar17;
        }
      }
      else {
        fVar17 = 1.0;
      }
      param_6 = param_6 * param_6 * (float)fVar8 * local_c * fVar11 * fVar17;
    }
    else {
      param_6 = (float)fVar8 * local_c * fVar11 * fVar10;
    }
    if (*(char *)((int)fVar7 + 0x2b8) == '\x01') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_4c,"BFMultiPlayer\\ServerGameLogic.cpp");
      iVar2 = FUN_006018db(2,local_4c,0xef4,local_68);
      pcVar18 = " : materialDamageMod = ";
      pcVar15 = " : defMaterialIndex = ";
      iVar14 = 1;
      pcVar12 = " : attMaterialIndex = ";
      fVar10 = param_6;
      pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar2 + 0x40),
                               "TBM: Damage (water) = ");
      pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,fVar10);
      pbVar5 = std::operator<<(pbVar5,pcVar12);
      pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,iVar14);
      pbVar5 = std::operator<<(pbVar5,pcVar15);
      pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,param_7);
      pbVar5 = std::operator<<(pbVar5,pcVar18);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,fVar11);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
    }
    local_1c = 0.0;
    local_18 = 0.0;
    local_14 = 0.0;
    param_3 = (float *)param_6;
    param_6 = (float)1;
  }
  else {
    fVar10 = fVar10 * local_8;
    local_c = (float)(**(code **)(*DAT_00c25a68 + 0x50))(param_6,param_7,local_8);
    if (local_c != 0.0) {
      pfVar3 = (float *)(**(code **)(*param_2 + 0x34))();
      local_14 = pfVar3[2] + param_5[2];
      local_18 = pfVar3[1] + param_5[1];
      local_1c = *pfVar3 + *param_5;
      thunk_FUN_0042c0f9(local_1c,local_18,local_14,local_c,*param_4,param_4[1],param_4[2],local_8,
                         param_3);
    }
    piVar6 = (int *)FUN_004d4ccf();
    if (piVar6 == (int *)0x0) {
      return;
    }
    fVar8 = (float10)(**(code **)(*DAT_00c25a68 + 0x4c))(param_6,param_7);
    local_8 = (float)fVar8;
    fVar8 = (float10)(**(code **)(*piVar6 + 0x4c))();
    fVar7 = (float)(fVar8 * (float10)(float)param_3 * (float10)(float)param_3);
    fVar8 = (float10)(**(code **)(*DAT_00c25a68 + 0x54))(param_6);
    local_c = (float)fVar8;
    iVar2 = (**(code **)(*(int *)param_2[0x13] + 0xc))();
    if (iVar2 == 0x9493) {
      fVar8 = (float10)FUN_0056b3c9();
      local_24 = (float)fVar8;
      iVar2 = (**(code **)(*param_2 + 0x34))();
      fVar8 = (float10)(**(code **)(*piVar6 + 0xfc))();
      fVar8 = (fVar8 - (float10)*(float *)(iVar2 + 4)) - (float10)1.0;
      if ((float10)1.0 <= fVar8) {
        if ((float10)2.0 <= fVar8) {
          fVar9 = (float10)1;
        }
        else {
          fVar9 = ((float10)1 - (float10)fVar10) * (fVar8 - (float10)1.0) + (float10)fVar10;
        }
        param_2 = (int *)(float)fVar9;
      }
      else {
        fVar8 = (float10)1;
        param_2 = (int *)fVar10;
      }
      fVar8 = fVar8 * (float10)local_24;
      if (fVar8 < (float10)1.0) {
        fVar8 = (float10)1;
      }
      if ((float)param_3 <= 30.0) {
        if (10.0 < (float)param_3) {
          param_2 = (int *)((1.0 - (float)param_2) * ((float)param_3 - 10.0) * 0.05 + (float)param_2
                           );
        }
      }
      else {
        param_2 = (int *)0x3f800000;
      }
      param_3 = (float *)(float)(fVar8 * fVar8 * (float10)local_c * (float10)fVar7 *
                                 (float10)local_8 * (float10)(float)param_2);
    }
    else {
      param_3 = (float *)(local_c * fVar7 * local_8 * fVar10);
      param_2 = (int *)fVar10;
    }
    if ((*(char *)((int)local_10 + 0x2b8) == '\x01') && (0.3 < fVar7)) {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_68,"BFMultiPlayer\\ServerGameLogic.cpp");
      iVar14 = FUN_006018db(2,local_68,0xf35,local_4c);
      pcVar19 = " : speedDamageMod ";
      pcVar16 = " : materialDamageMod ";
      pcVar13 = " : angleDamageMode ";
      pcVar18 = " : attackDamage ";
      pcVar15 = " : damage ";
      pcVar12 = " : defMaterialIndex = ";
      iVar2 = (int)param_6;
      fVar10 = (float)param_3;
      fVar11 = local_c;
      fVar17 = local_8;
      pbVar5 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar14 + 0x40)
                               ,"TBM: Damage (land): attMaterialIndex = ");
      pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,iVar2);
      pbVar5 = std::operator<<(pbVar5,pcVar12);
      pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,param_7);
      pbVar5 = std::operator<<(pbVar5,pcVar15);
      pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,fVar10);
      pbVar5 = std::operator<<(pbVar5,pcVar18);
      pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,fVar11);
      pbVar5 = std::operator<<(pbVar5,pcVar13);
      pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                         (pbVar5,(float)param_2);
      pbVar5 = std::operator<<(pbVar5,pcVar16);
      pbVar5 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,fVar17);
      pbVar5 = std::operator<<(pbVar5,pcVar19);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar5,fVar7);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_68);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_4c);
    }
    if ((float)param_3 <= 1.0) {
      return;
    }
    pfVar3 = (float *)(**(code **)(*piVar4 + 0x34))();
    local_14 = pfVar3[2] + param_5[2];
    local_18 = pfVar3[1] + param_5[1];
    local_1c = *param_5 + *pfVar3;
    fVar7 = local_10;
  }
  (**(code **)(*(int *)((int)fVar7 + 0x144) + 0xf4))
            (local_20,param_3,0xffffffff,0xffffffff,0xffffffff,local_1c,local_18,local_14,param_6,0,
             1);
  return;
}


