/*
 * Program: BF1942_r.exe
 * Function: FUN_00512529
 * Entry: 00512529
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00512529(int param_1,int *param_2,float *param_3,float *param_4,float *param_5,int param_6,
                 int param_7)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar8;
  undefined4 uVar9;
  float10 fVar10;
  float10 fVar11;
  float fVar12;
  char *pcVar13;
  char *pcVar14;
  char *pcVar15;
  float fVar16;
  char *pcVar17;
  float fVar18;
  char *pcVar19;
  float fVar20;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_98 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_7c [28];
  int *local_60;
  int local_5c;
  float local_58;
  int *local_54;
  float local_50;
  undefined8 local_4c;
  float local_44;
  int local_40;
  float local_3c;
  int *local_38;
  float local_34;
  float local_30;
  int local_2c;
  float local_28;
  float local_24;
  float local_20;
  int *local_1c;
  float *local_18;
  float *local_14;
  float *local_10;
  float local_c;
  undefined4 uStack_8;
  
  if (param_1 == 0) {
    uStack_8 = param_7;
    local_c = (float)param_6;
    local_10 = param_5;
    local_14 = param_4;
    local_18 = param_3;
    local_1c = param_2;
    local_20 = 0.0;
    local_24 = 7.452053e-39;
    FUN_00511717();
    return;
  }
  local_1c = (int *)*param_3;
  local_18 = (float *)param_3[1];
  local_14 = (float *)param_3[2];
  thunk_FUN_0042be2c();
  local_28 = *param_4;
  local_24 = param_4[1];
  local_20 = param_4[2];
  thunk_FUN_0042be2c();
  fVar10 = (float10)thunk_FUN_004273cc((float)local_1c * local_28 +
                                       local_24 * (float)local_18 + local_20 * (float)local_14);
  local_34 = (float)fVar10;
  fVar10 = (float10)thunk_FUN_00428c37();
  fVar10 = (float10)thunk_FUN_004273e3((float)fVar10);
  local_c = (float)fVar10;
  piVar2 = (int *)FUN_004d4ccf();
  local_60 = piVar2;
  if ((piVar2 == (int *)0x0) || (cVar1 = (**(code **)(*piVar2 + 200))(), cVar1 != '\0')) {
    iVar3 = (**(code **)(*DAT_00c25a68 + 0x50))(param_6,param_7,local_34);
    if (iVar3 != 0) {
      pfVar6 = (float *)(**(code **)(*param_2 + 0x34))();
      local_14 = (float *)(pfVar6[2] + param_5[2]);
      local_18 = (float *)(pfVar6[1] + param_5[1]);
      local_1c = (int *)(*param_5 + *pfVar6);
      thunk_FUN_0042c0f9(local_1c,local_18,local_14,iVar3,*param_4,param_4[1],param_4[2],local_34,
                         local_c);
    }
    if (*(char *)(local_40 + 0x2b8) == '\x01') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c,"");
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                (local_98,"BFMultiPlayer\\ServerGameLogic.cpp");
      iVar3 = FUN_006018db(2,local_98,0xf52,local_7c);
      pcVar13 = " : defMaterialIndex = ";
      pbVar8 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar3 + 0x40),
                               "TBM: NoDamage (objectVsObject)=  attMaterialIndex = ");
      pbVar8 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar8,param_6);
      pbVar8 = std::operator<<(pbVar8,pcVar13);
      std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar8,param_7);
      FUN_00601a5c();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_98);
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c);
    }
    return;
  }
  local_30 = (float)thunk_FUN_0046e067();
  iVar3 = thunk_FUN_0046e067();
  if ((float)iVar3 == local_30) {
    return;
  }
  local_54 = (int *)0x0;
  local_38 = (int *)0x0;
  local_3c = 0.0;
  local_44 = 0.0;
  uStack_8 = CONCAT13(1,(undefined3)uStack_8);
  piVar4 = (int *)thunk_FUN_004202ba();
  local_2c = -1;
  local_5c = -1;
  if (piVar4 != (int *)0x0) {
    local_10 = (float *)(**(code **)(*piVar4 + 0xc))();
    if (local_10 == (float *)0x0) {
      local_2c = (**(code **)(*piVar4 + 0x18))();
      if (local_2c != -1) {
        local_4c = _DAT_00c4d080;
        fVar10 = (float10)(**(code **)(*piVar4 + 0x1c))();
        if ((float10)2.0 <= (float10)local_4c - fVar10) {
          local_2c = -1;
        }
        else {
          local_10 = (float *)(**(code **)(*DAT_00c285dc + 0x18))(local_2c);
        }
        if (local_10 != (float *)0x0) goto LAB_00511ee5;
      }
    }
    else {
LAB_00511ee5:
      local_2c = (**(code **)((int)*local_10 + 0x44))();
      iVar3 = thunk_FUN_004204e0();
      iVar3 = *(int *)(iVar3 + 0xac);
      local_5c = iVar3;
      piVar4 = (int *)thunk_FUN_004202ba();
      iVar5 = (**(code **)(*piVar4 + 0x74))();
      if (((iVar5 == iVar3) && (local_38 = *(int **)(param_1 + 0x60), local_38 != (int *)0x0)) &&
         (local_54 = (int *)param_2[0x18], local_54 != (int *)0x0)) {
        pfVar6 = (float *)(**(code **)(*local_54 + 0x38))();
        local_28 = *pfVar6;
        local_24 = pfVar6[1];
        local_20 = pfVar6[2];
        pfVar6 = (float *)(**(code **)(*local_38 + 0x38))();
        local_50 = *pfVar6;
        local_4c = *(double *)(pfVar6 + 1);
        FUN_0050f9bb(param_3);
        FUN_0050f9bb(param_3);
        fVar10 = (float10)thunk_FUN_004273e3(local_24 * local_24 +
                                             local_20 * local_20 + local_28 * local_28);
        local_3c = (float)fVar10;
        fVar10 = (float10)thunk_FUN_004273e3((float)local_4c * (float)local_4c +
                                             local_4c._4_4_ * local_4c._4_4_ + local_50 * local_50);
        uStack_8 = uStack_8 & 0xffffff;
        local_44 = (float)fVar10;
        if (local_44 < local_3c) {
          local_2c = -1;
          local_5c = -1;
        }
      }
    }
  }
  fVar10 = (float10)(**(code **)(*piVar2 + 0x44))();
  local_4c._4_4_ = (float)((float10)1.0 - fVar10);
  fVar10 = (float10)thunk_FUN_0049a05d(local_34 * 1.5707964);
  local_4c._4_4_ = (float)(fVar10 * (float10)local_4c._4_4_);
  fVar10 = (float10)(**(code **)(*piVar2 + 0x44))();
  local_10 = (float *)(float)(fVar10 + (float10)local_4c._4_4_);
  fVar10 = (float10)(**(code **)(*DAT_00c25a68 + 0x54))(param_6);
  local_58 = (float)fVar10;
  piVar4 = (int *)FUN_004d4ccf();
  fVar10 = (float10)(**(code **)(*DAT_00c25a68 + 0x4c))(param_6,param_7);
  local_30 = (float)fVar10;
  if (piVar4 == (int *)0x0) {
    fVar10 = (float10)1;
  }
  else {
    fVar10 = (float10)(**(code **)(*piVar4 + 0x3c))();
  }
  local_4c = (double)CONCAT44((float)fVar10,(float)local_4c);
  iVar3 = (**(code **)(*(int *)param_2[0x13] + 0xc))();
  if (iVar3 == 0x9493) {
    if (local_c < 8.0) {
      return;
    }
    if (uStack_8._3_1_ == '\0') {
      if ((local_38 == (int *)0x0) || (local_54 == (int *)0x0)) goto LAB_0051213c;
    }
    else {
      local_38 = *(int **)(param_1 + 0x60);
      if (local_38 == (int *)0x0) goto LAB_0051213c;
      if ((int *)param_2[0x18] != (int *)0x0) {
        pfVar6 = (float *)(**(code **)(*(int *)param_2[0x18] + 0x38))();
        local_28 = *pfVar6;
        local_24 = pfVar6[1];
        local_20 = pfVar6[2];
        pfVar6 = (float *)(**(code **)(*local_38 + 0x38))();
        local_1c = (int *)*pfVar6;
        local_18 = (float *)pfVar6[1];
        local_14 = (float *)pfVar6[2];
        FUN_0050f9bb(param_3);
        FUN_0050f9bb(param_3);
        fVar10 = (float10)thunk_FUN_004273e3(local_24 * local_24 +
                                             local_20 * local_20 + local_28 * local_28);
        local_3c = (float)fVar10;
        fVar10 = (float10)thunk_FUN_004273e3((float)local_18 * (float)local_18 +
                                             (float)local_14 * (float)local_14 +
                                             (float)local_1c * (float)local_1c);
        local_44 = (float)fVar10;
      }
    }
    local_c = local_3c - 8.0;
    if (local_c < 0.0) {
      local_c = 0.0;
    }
    local_c = local_44 + local_c;
  }
LAB_0051213c:
  fVar10 = (float10)(**(code **)(*piVar2 + 0x4c))();
  fVar18 = (float)(fVar10 * (float10)local_c * (float10)local_c);
  iVar3 = (**(code **)(*(int *)param_2[0x13] + 0xc))();
  if (iVar3 == 0x9493) {
    fVar10 = (float10)FUN_0056b3c9();
    iVar3 = (**(code **)(*param_2 + 0x34))();
    fVar11 = (float10)(**(code **)(*piVar2 + 0xfc))();
    fVar11 = (fVar11 - (float10)*(float *)(iVar3 + 4)) - (float10)1.0;
    param_3 = (float *)(float)fVar11;
    if ((float10)1.0 <= fVar11) {
      pfVar6 = (float *)0x3f800000;
      if ((float)param_3 < 2.0) {
        pfVar6 = (float *)(((float)param_3 - 1.0) * (1.0 - (float)local_10) + (float)local_10);
      }
    }
    else {
      param_3 = (float *)0x3f800000;
      pfVar6 = local_10;
    }
    param_3 = (float *)((float)param_3 * (float)fVar10);
    if ((float)param_3 < 1.0) {
      param_3 = (float *)0x3f800000;
    }
    if (local_c <= 30.0) {
      if (10.0 < local_c) {
        pfVar6 = (float *)((1.0 - (float)pfVar6) * (local_c - 10.0) * 0.05 + (float)pfVar6);
      }
    }
    else {
      pfVar6 = (float *)0x3f800000;
    }
    param_3 = (float *)((float)param_3 * (float)param_3 * fVar18 * local_30 * local_58 *
                       (float)pfVar6);
  }
  else {
    param_3 = (float *)(fVar18 * local_4c._4_4_ * local_30 * local_58 * (float)local_10);
  }
  if (*(char *)(local_40 + 0x2b8) == '\x01') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_98,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_7c,"BFMultiPlayer\\ServerGameLogic.cpp");
    iVar7 = FUN_006018db(2,local_7c,0xff9,local_98);
    pcVar19 = " : attackDamage ";
    pcVar17 = " : speedDamageMod ";
    pcVar15 = " : materialDamageMod = ";
    pcVar14 = " : defMaterialIndex = ";
    pcVar13 = " : attMaterialIndex = ";
    fVar12 = (float)param_3;
    iVar3 = param_6;
    iVar5 = param_7;
    fVar16 = local_30;
    fVar20 = local_58;
    pbVar8 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar7 + 0x40),
                             "TBM: Damage (objectVsObject) = ");
    pbVar8 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar8,fVar12);
    pbVar8 = std::operator<<(pbVar8,pcVar13);
    pbVar8 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar8,iVar3);
    pbVar8 = std::operator<<(pbVar8,pcVar14);
    pbVar8 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar8,iVar5);
    pbVar8 = std::operator<<(pbVar8,pcVar15);
    pbVar8 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar8,fVar16);
    pbVar8 = std::operator<<(pbVar8,pcVar17);
    pbVar8 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar8,fVar18);
    pbVar8 = std::operator<<(pbVar8,pcVar19);
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar8,fVar20);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_7c);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_98);
  }
  iVar3 = (**(code **)(*DAT_00c25a68 + 0x50))(param_6,param_7,local_34);
  if (iVar3 != 0) {
    pfVar6 = (float *)(**(code **)(*param_2 + 0x34))();
    local_14 = (float *)(pfVar6[2] + param_5[2]);
    local_18 = (float *)(pfVar6[1] + param_5[1]);
    local_1c = (int *)(*pfVar6 + *param_5);
    thunk_FUN_0042c0f9(local_1c,local_18,local_14,iVar3,*param_4,param_4[1],param_4[2],local_34,
                       local_c);
  }
  if ((float)param_3 <= 1.0) {
    return;
  }
  local_1c = (int *)0x0;
  local_18 = (float *)0x0;
  local_14 = (float *)0x0;
  iVar3 = *(int *)(local_40 + 0x144);
  uVar9 = (**(code **)(*local_60 + 0x8c))(param_3,local_2c,local_5c,0xffffffff,0,0,0,param_7,1,1);
  (**(code **)(iVar3 + 0xf4))(uVar9);
  return;
}


