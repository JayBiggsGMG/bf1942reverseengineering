/*
 * Program: BF1942_r.exe
 * Function: FUN_00518873
 * Entry: 00518873
 * Naming: address-based
 */


undefined4
FUN_00518873(int *param_1,float param_2,float param_3,float param_4,float param_5,float param_6,
            int param_7,float param_8,undefined4 param_9,float param_10,float param_11,
            undefined4 param_12,float param_13,float param_14,float param_15)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  basic_ostream<char,struct_std::char_traits<char>_> *pbVar6;
  int *piVar7;
  float fVar8;
  float10 fVar9;
  float10 fVar10;
  double dVar11;
  char *pcVar12;
  float fVar13;
  char *pcVar14;
  char *pcVar15;
  float fVar16;
  char *pcVar17;
  float fVar18;
  char *pcVar19;
  int iVar20;
  char *pcVar21;
  char *pcVar22;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_78 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_5c [28];
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  undefined8 local_2c;
  int *local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  piVar7 = param_1;
  local_20 = 1.0;
  iVar3 = (**(code **)(*(int *)param_1[0x13] + 0xc))();
  if (iVar3 == 0x9493) {
    fVar9 = (float10)FUN_005126b8(param_2,param_3,param_4,param_6,param_1,param_14);
    local_20 = (float)fVar9;
    if (fVar9 == (float10)0.0) {
      return 0;
    }
  }
  iVar3 = FUN_004d4ccf();
  local_2c = (double)CONCAT44(iVar3,(undefined4)local_2c);
  if (iVar3 == 0) {
    return 0;
  }
  if (param_10 == (float)iVar3) {
    return 0;
  }
  fVar9 = (float10)(**(code **)(*DAT_00c25a68 + 0x4c))(param_7,param_1[0x40]);
  local_34 = (float)fVar9;
  pfVar4 = (float *)(**(code **)(*param_1 + 0x34))();
  local_40 = *pfVar4;
  local_3c = pfVar4[1];
  local_38 = pfVar4[2];
  pfVar4 = (float *)thunk_FUN_0046e4f4(&local_10,&local_40);
  local_1c = *pfVar4;
  local_14 = pfVar4[2];
  local_18 = pfVar4[1] * param_15;
  fVar9 = (float10)thunk_FUN_004273e3();
  piVar2 = local_24;
  param_14 = (float)fVar9;
  if ((float10)param_6 <= fVar9) {
    return 0;
  }
  param_1 = (int *)((param_6 - param_14) * param_5);
  if (1.0 < (float)param_1) {
    param_1 = (int *)0x3f800000;
  }
  if ((float)param_1 < 0.0) {
    param_1 = (int *)0x0;
  }
  param_15 = (float)param_1 * local_34 * local_20 * param_8;
  fVar9 = (float10)FUN_005167ff(piVar7,param_15,param_11,1);
  param_10 = (float)fVar9;
  if (fVar9 <= (float10)0.0) goto LAB_00518f29;
  iVar3 = thunk_FUN_00420276();
  if (((iVar3 != 0) && (*(int *)(iVar3 + 0x50) == 0)) &&
     (local_24 = *(int **)(iVar3 + 0x60), local_24 != (int *)0x0)) {
    piVar1 = local_2c._4_4_;
    fVar9 = (float10)(**(code **)(*local_2c._4_4_ + 0xb4))();
    param_5 = (float)(fVar9 * (float10)local_20 * (float10)param_5 * (float10)param_13);
    iVar3 = (**(code **)(*(int *)piVar7[0x13] + 0xc))();
    if (iVar3 == 0x9493) {
      fVar9 = (float10)(**(code **)(*local_24 + 0xc4))();
      if (fVar9 != (float10)0.0) {
        param_5 = param_5 * 0.1;
      }
      param_5 = (param_10 / param_15) * param_5;
    }
    fVar9 = (float10)(**(code **)(*piVar1 + 0xbc))();
    if (fVar9 < (float10)param_5) {
      fVar9 = (float10)(**(code **)(*piVar1 + 0xbc))();
      param_5 = (float)fVar9;
    }
    local_10 = 0.0;
    local_c = 0.0;
    local_8 = 0.0;
    if (0.001 <= param_14) {
      iVar3 = (**(code **)(*piVar7 + 0x3c))();
      param_15 = local_1c * *(float *)(iVar3 + 0x10) +
                 local_18 * *(float *)(iVar3 + 0x14) + local_14 * *(float *)(iVar3 + 0x18);
      pfVar4 = (float *)(**(code **)(*piVar7 + 0x3c))();
      local_20 = local_1c * *pfVar4 + local_18 * pfVar4[1] + local_14 * pfVar4[2];
      iVar3 = (**(code **)(*piVar7 + 0x3c))();
      param_13 = local_1c * *(float *)(iVar3 + 0x20) +
                 local_18 * *(float *)(iVar3 + 0x24) + local_14 * *(float *)(iVar3 + 0x28);
      local_2c = fabs((double)param_15);
      dVar11 = fabs((double)local_20);
      if (local_2c <= dVar11) {
LAB_00518b81:
        local_2c = fabs((double)param_13);
        dVar11 = fabs((double)local_20);
        if (local_2c <= dVar11) {
          pfVar4 = (float *)(**(code **)(*piVar7 + 0x3c))();
          local_8 = pfVar4[2];
          local_c = pfVar4[1];
          local_10 = *pfVar4;
          fVar8 = local_20;
        }
        else {
          iVar3 = (**(code **)(*piVar7 + 0x3c))();
          local_8 = *(float *)(iVar3 + 0x28);
          local_c = *(float *)(iVar3 + 0x24);
          local_10 = *(float *)(iVar3 + 0x20);
          fVar8 = param_13;
        }
      }
      else {
        local_2c = fabs((double)param_15);
        dVar11 = fabs((double)param_13);
        if (local_2c <= dVar11) goto LAB_00518b81;
        iVar3 = (**(code **)(*piVar7 + 0x3c))();
        local_8 = *(float *)(iVar3 + 0x18);
        local_c = *(float *)(iVar3 + 0x14);
        local_10 = *(float *)(iVar3 + 0x10);
        fVar8 = param_15;
      }
      if (fVar8 < 0.0) {
        local_10 = -local_10;
        local_c = -local_c;
        local_8 = -local_8;
      }
      thunk_FUN_0042be2c();
      thunk_FUN_0042be2c();
      iVar3 = (**(code **)(*(int *)piVar7[0x13] + 0xc))();
      if (iVar3 == 0x9493) {
        if (param_14 / param_6 <= (float)piVar2[0x183]) {
          local_18 = (1.0 - param_14 / param_6) * (float)piVar2[0x184];
        }
        else {
          param_5 = 0.0;
        }
      }
      local_10 = local_10 + local_1c;
      local_c = local_c + local_18;
      local_8 = local_8 + local_14;
    }
    else {
      (**(code **)(*DAT_00c54448 + 0x54))(param_2,param_4);
    }
    thunk_FUN_0042be2c();
    piVar1 = local_24;
    local_10 = local_10 * param_5;
    local_c = local_c * param_5;
    local_8 = local_8 * param_5;
    (**(code **)(*local_24 + 0xd4))();
    local_1c = param_2 - local_40;
    local_18 = param_3 - local_3c;
    local_14 = param_4 - local_38;
    fVar9 = (float10)(**(code **)(*piVar7 + 0x44))();
    fVar10 = (float10)local_1c * (float10)local_1c +
             (float10)local_18 * (float10)local_18 + (float10)local_14 * (float10)local_14;
    param_5 = (float)fVar10;
    if (fVar9 * fVar9 < fVar10) {
      local_30 = (float)((float10)local_1c * fVar9);
      local_2c = (double)CONCAT44((float)((float10)local_14 * fVar9),
                                  (float)((float10)local_18 * fVar9));
      fVar9 = (float10)thunk_FUN_004273e3(param_5);
      pfVar4 = (float *)thunk_FUN_004919c3(&local_1c,(float)fVar9);
      param_2 = local_40 + *pfVar4;
      param_3 = local_3c + pfVar4[1];
      param_4 = local_38 + pfVar4[2];
      param_5 = param_4;
    }
    (**(code **)(*piVar1 + 0x68))(&param_2,&local_10);
    iVar3 = (**(code **)(*(int *)piVar7[0x13] + 0xc))();
    if (iVar3 == 0x9493) {
      FUN_0056a377();
    }
  }
  if ((char)piVar2[0xae] == '\x01') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c,"");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_78,"BFMultiPlayer\\ServerGameLogic.cpp");
    iVar3 = piVar7[0x40];
    iVar5 = FUN_006018db(2,local_78,0x1124,local_5c);
    pcVar22 = ")";
    pcVar21 = " ";
    pcVar19 = " ";
    pcVar17 = " (";
    pcVar15 = " * ";
    pcVar14 = " * ";
    pcVar12 = " = ";
    fVar8 = param_10;
    fVar13 = param_8;
    fVar16 = local_34;
    fVar18 = param_6;
    iVar20 = param_7;
    pbVar6 = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                             "TBM: ExplosionDamage = ");
    pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,fVar8);
    pbVar6 = std::operator<<(pbVar6,pcVar12);
    pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,fVar13);
    pbVar6 = std::operator<<(pbVar6,pcVar14);
    pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<
                       (pbVar6,(float)param_1);
    pbVar6 = std::operator<<(pbVar6,pcVar15);
    pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,fVar16);
    pbVar6 = std::operator<<(pbVar6,pcVar17);
    pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,fVar18);
    pbVar6 = std::operator<<(pbVar6,pcVar19);
    pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,iVar20);
    pbVar6 = std::operator<<(pbVar6,pcVar21);
    pbVar6 = std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(pbVar6,iVar3);
    std::operator<<(pbVar6,pcVar22);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_78);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_5c);
  }
  param_6 = (float)piVar7[0x12];
  FUN_0051667b();
  thunk_FUN_00483824();
  param_6 = (float)param_9;
  FUN_0051667b();
  param_6 = param_11;
  FUN_0051667b();
  thunk_FUN_0048362f();
  FUN_005174fd();
LAB_00518f29:
  iVar3 = thunk_FUN_00420276();
  if (((iVar3 != 0) && (iVar3 = FUN_0057b6bd(), iVar3 != 0)) &&
     ((piVar7 = (int *)thunk_FUN_004202ba(), piVar7 != (int *)0x0 &&
      (fVar8 = (float)(**(code **)(*piVar7 + 0x74))(), fVar8 != param_11)))) {
    return 1;
  }
  return 0;
}


