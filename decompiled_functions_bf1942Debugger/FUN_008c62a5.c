/*
 * Program: BF1942_r.exe
 * Function: FUN_008c62a5
 * Entry: 008c62a5
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_008c62a5(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float *pfVar2;
  int *piVar3;
  char cVar4;
  char cVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  basic_ostream<char,struct_std::char_traits<char>_> *this;
  int *in_ECX;
  int *in_EDX;
  float10 fVar9;
  undefined4 uVar10;
  float fVar11;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_e8 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_cc [28];
  undefined1 local_b0 [4];
  undefined4 local_ac;
  undefined4 local_a8;
  undefined1 local_a4 [4];
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  int *local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  int *local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (in_EDX + 9 == (int *)0x0) {
    local_78 = (int *)0x0;
    local_60 = (int *)0x0;
  }
  else {
    local_78 = (int *)in_EDX[0xb];
    local_60 = (int *)in_EDX[9];
  }
  if ((local_78 == (int *)0x0) || (local_60 == (int *)0x0)) {
    return 0;
  }
  (**(code **)(*local_60 + 0x24))();
  local_90 = *param_1;
  local_14 = 0.0;
  local_8c = param_1[1];
  local_10 = 0.0;
  local_4c = 0.0;
  local_48 = 0.0;
  local_88 = 0.0;
  local_84 = 0.0;
  (**(code **)(*in_EDX + 0x18))();
  FUN_00847022();
  (**(code **)(*in_EDX + 0x28))(local_a4);
  FUN_00847041();
  FUN_008470a0();
  FUN_0070d050();
  local_5c = 0.0;
  local_80 = local_14;
  local_58 = 0.0;
  local_7c = local_10;
  local_54 = 0.0;
  local_50 = 0.0;
  local_38 = 0.0;
  local_34 = 0.0;
  if (local_90 * local_90 + local_8c * local_8c == 0.0) {
    param_1 = (float *)((uint)param_1 & 0xffffff);
  }
  else {
    param_1 = (float *)CONCAT13(1,param_1._0_3_);
  }
  local_ac = thunk_FUN_0047b237();
  local_a8 = 0;
  (**(code **)(*in_ECX + 0x120))(local_b0);
  if (param_1._3_1_ == '\0') {
    local_28 = 1.0;
    fVar9 = (float10)1;
  }
  else {
    local_28 = local_4c * local_90 + local_8c * local_48;
    fVar9 = (float10)FUN_007832fb(0xbf800000,local_88 * local_90 + local_8c * local_84,0x3f800000);
    fVar9 = (float10)thunk_FUN_0049a0a8((float)fVar9);
    fVar9 = (fVar9 - (float10)1.5707964) * (float10)-1.0;
  }
  pfVar2 = param_4;
  *param_4 = (float)fVar9;
  fVar9 = (float10)FUN_0056a7c2(*param_4);
  local_74 = (float)fVar9;
  fVar9 = (float10)thunk_FUN_004273cc(*pfVar2);
  piVar3 = local_78;
  local_2c = (float)fVar9;
  fVar9 = (float10)(**(code **)(*local_78 + 0x18))();
  param_4 = (float *)(float)fVar9;
  pfVar6 = (float *)(**(code **)(*piVar3 + 0x10))();
  pfVar7 = (float *)(**(code **)(*in_EDX + 0x28))(local_a4);
  fVar9 = (float10)FUN_0056a7c2(*pfVar6 * *pfVar7 + pfVar6[1] * pfVar7[1] + pfVar6[2] * pfVar7[2]);
  pfVar6 = param_3;
  *param_5 = (float)fVar9;
  param_4 = (float *)(float)((float10)(float)param_4 * fVar9);
  if (fVar9 == (float10)0.0) {
    local_98 = local_4c;
    local_94 = local_48;
  }
  else {
    local_98 = (float)((float10)local_4c * fVar9);
    local_94 = (float)(fVar9 * (float10)local_48);
  }
  *param_3 = 0.0;
  switch(param_2[0x19]) {
  case 0.0:
    local_44 = 0.0;
    local_40 = 0.0;
    if (0.0 <= local_28) goto LAB_008c74e9;
    local_30 = 0.0;
    local_2c = 0.0;
    fVar9 = (float10)FUN_00871ac2();
    param_1 = (float *)(float)fVar9;
    local_24 = 0.0;
    local_20 = 0.0;
    local_c = 0.0;
    local_8 = 0.0;
    cVar5 = FUN_008c5ea0(&local_5c,&local_54,&local_38);
    if (cVar5 != '\0') {
      cVar5 = FUN_008b5e68(&local_4c,&local_80,&local_24);
      param_4 = (float *)CONCAT13(cVar5,param_4._0_3_);
      if (cVar5 != '\0') {
        local_6c = local_24 - local_14;
        local_68 = local_20 - local_10;
        local_1c = local_6c;
        local_18 = local_68;
        cVar5 = FUN_008c6057(local_60,&local_6c,&local_44,&param_5);
        if (cVar5 == '\0') {
          param_4 = (float *)((uint)param_4 & 0xffffff);
          pfVar6 = param_2;
        }
        else {
          local_24 = local_14 + local_44;
          local_20 = local_40 + local_10;
          local_c = local_24 - local_38;
          local_8 = local_20 - local_34;
          local_30 = local_14 - local_38;
          local_2c = local_10 - local_34;
          pfVar6 = param_5;
        }
        if (param_4._3_1_ != '\0') {
          if ((float)param_1 < (float)pfVar6) {
            uVar10 = 9;
            goto LAB_008c6809;
          }
          fVar9 = (float10)thunk_FUN_004273cc(*pfVar2);
          if ((float10)1.5707964 * (float10)0.8 < fVar9) {
            param_4 = (float *)((float)param_1 * 0.5);
            fVar9 = (float10)FUN_006038ce(local_54 - local_5c,local_50 - local_58);
            if ((float10)(float)param_4 <= fVar9) {
              if (local_c * local_30 + local_8 * local_2c <= 0.0) {
                if (local_28 < 0.0) {
                  fVar11 = local_74 * 3.1415927 - *pfVar2;
                }
                else {
                  fVar11 = *pfVar2;
                }
                *pfVar2 = fVar11;
                if (local_4c * local_90 + local_8c * local_48 <= 0.0) {
                  uVar10 = 7;
                }
                else {
                  uVar10 = 6;
                }
              }
              else {
                local_68 = local_34;
                local_30 = local_38 - local_c;
                local_6c = local_38;
                local_2c = local_8 + local_34;
                local_70 = (local_38 + local_c) - local_14;
                param_4 = (float *)(((local_34 - local_8) - local_10) * local_84 +
                                   local_88 * local_70);
                if (local_28 < 0.0) {
                  fVar11 = local_74 * 3.1415927 - *pfVar2;
                }
                else {
                  fVar11 = *pfVar2;
                }
                *pfVar2 = fVar11;
                fVar9 = (float10)thunk_FUN_004273cc((local_2c - local_10) * local_84 +
                                                    local_88 * (local_30 - local_14));
                param_1 = (float *)(float)fVar9;
                fVar9 = (float10)thunk_FUN_004273cc(param_4);
                if ((float10)(float)param_1 <= fVar9) {
                  uVar10 = 4;
                }
                else {
                  uVar10 = 2;
                }
              }
              goto LAB_008c74c7;
            }
          }
        }
      }
    }
    uVar10 = 8;
    goto LAB_008c6809;
  default:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e8,"false");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_cc,"AIPlanInterpreter\\CommonControls.cpp");
    fVar11 = param_2[0x19];
    iVar8 = FUN_006018db(3,local_cc,0x333,local_e8);
    this = std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar8 + 0x40),
                           "Unknown status ");
    std::basic_ostream<char,struct_std::char_traits<char>_>::operator<<(this,(int)fVar11);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_cc);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_e8);
    goto LAB_008c7562;
  case 2.8026e-45:
    local_c = 0.0;
    local_8 = 0.0;
    local_30 = 0.0;
    local_2c = 0.0;
    cVar5 = FUN_008c5ea0(&local_5c,&local_54,&local_38);
    if (cVar5 != '\0') {
      pfVar7 = &local_90;
      local_20 = (local_54 - local_38) * (local_54 - local_38) +
                 (local_50 - local_34) * (local_50 - local_34);
      if (param_1._3_1_ == '\0') {
        pfVar7 = &local_4c;
      }
      cVar5 = FUN_008b5e68(pfVar7,&local_80,&local_c);
      if (cVar5 != '\0') {
        local_44 = local_c - local_14;
        local_40 = local_8 - local_10;
        local_1c = local_44;
        local_18 = local_40;
        cVar5 = FUN_008c6057(local_60,&local_1c,&local_30,&param_1);
        if (cVar5 != '\0') {
          local_c = local_30 + local_14;
          local_8 = local_2c + local_10;
          local_1c = local_c - local_14;
          local_18 = local_8 - local_10;
          fVar9 = (float10)FUN_005ae6e8();
          param_1 = (float *)(float)fVar9;
          local_70 = local_c - local_38;
          local_30 = local_70 + local_38;
          local_2c = local_34 - (local_8 - local_34);
          local_64 = local_30 - local_4c;
          fVar11 = local_2c - local_48;
          param_3 = (float *)(local_64 * local_64 + fVar11 * fVar11);
          local_64 = local_64 * (1.0 / (float)param_3);
          local_60 = (int *)((1.0 / (float)param_3) * fVar11);
          fVar9 = (float10)thunk_FUN_004273cc(*pfVar2);
          local_2c = (float)fVar9;
          fVar9 = (float10)FUN_00871ac2();
          param_5 = (float *)(float)(fVar9 * (float10)0.5);
          fVar9 = (float10)FUN_00871ac2();
          fVar11 = (float)(fVar9 * (float10)0.5 * fVar9 * (float10)0.5);
          fVar9 = (float10)FUN_006038ce(param_3,(float)param_5 * (float)param_5);
          fVar9 = (float10)FUN_006038ce((float)fVar9,fVar11);
          fVar9 = (float10)(float)param_1 * (float10)(float)param_1 + fVar9;
          if (((local_64 * local_4c + (float)local_60 * local_48 < 0.0) ||
              (fVar9 < (float10)local_20)) ||
             (fVar9 < ((float10)(float)param_4 + (float10)1.0) *
                      ((float10)(float)param_4 + (float10)1.0))) {
            uVar10 = 3;
            goto LAB_008c6809;
          }
          if ((local_28 <= 0.0) || (_DAT_00d38120 * 30.0 <= local_2c)) {
            *pfVar6 = 1.0;
            fVar11 = (float)local_60 * local_84;
            fVar1 = local_64;
            goto LAB_008c67d4;
          }
        }
      }
    }
    break;
  case 4.2039e-45:
  case 7.00649e-45:
    local_c = 0.0;
    local_8 = 0.0;
    local_24 = 0.0;
    local_20 = 0.0;
    local_44 = 0.0;
    local_40 = 0.0;
    cVar5 = FUN_008c5ea0(&local_5c,&local_54,&local_38);
    if (cVar5 == '\0') break;
    fVar11 = local_54 - local_5c;
    fVar1 = local_50 - local_58;
    pfVar7 = &local_90;
    param_5 = (float *)(fVar1 * fVar1 + fVar11 * fVar11);
    local_30 = fVar11 * 0.5 + local_5c;
    local_2c = fVar1 * 0.5 + local_58;
    if (param_1._3_1_ == '\0') {
      pfVar7 = &local_4c;
    }
    cVar5 = FUN_008b5e68(pfVar7,&local_80,&local_c);
    if (cVar5 == '\0') break;
    local_6c = local_c - local_14;
    local_68 = local_8 - local_10;
    local_1c = local_6c;
    local_18 = local_68;
    cVar5 = FUN_008c6057(local_60,&local_6c,&local_44,&param_1);
    if (cVar5 == '\0') break;
    local_c = local_44 + local_14;
    local_8 = local_40 + local_10;
    local_6c = local_c - local_14;
    local_68 = local_8 - local_10;
    fVar9 = (float10)FUN_005ae6e8();
    param_1 = (float *)(float)fVar9;
    local_24 = local_c - local_30;
    local_20 = local_8 - local_2c;
    FUN_0070d050();
    local_1c = local_30 - local_24;
    local_18 = local_2c - local_20;
    fVar9 = (float10)FUN_00871ac2();
    fVar9 = (float10)FUN_006038ce((local_18 - local_10) * (local_18 - local_10) +
                                  (local_1c - local_14) * (local_1c - local_14),
                                  (float)(fVar9 * (float10)0.5 * fVar9 * (float10)0.5));
    param_1 = (float *)(float)((float10)(float)param_1 * (float10)(float)param_1 + fVar9);
    fVar9 = (float10)thunk_FUN_004273cc(*pfVar2);
    if ((((float)param_1 < (float)param_5) ||
        ((float)param_1 < ((float)param_4 + 1.0) * ((float)param_4 + 1.0))) ||
       ((0.0 < local_28 && (fVar9 < (float10)_DAT_00d38120 * (float10)30.0)))) break;
    *pfVar6 = -1.0;
    fVar9 = (float10)FUN_007832fb(0xbf800000,local_24 * local_88 + local_20 * local_84,0x3f800000);
    fVar9 = (float10)thunk_FUN_0049a0a8((float)fVar9);
    fVar9 = fVar9 - (float10)1.5707964;
    goto LAB_008c74e5;
  case 5.60519e-45:
    local_c = 0.0;
    local_8 = 0.0;
    local_24 = 0.0;
    local_20 = 0.0;
    cVar5 = FUN_008c5ea0(&local_5c,&local_54,&local_38);
    if (cVar5 != '\0') {
      pfVar7 = &local_90;
      if (param_1._3_1_ == '\0') {
        pfVar7 = &local_4c;
      }
      cVar5 = FUN_008b5e68(pfVar7,&local_80,&local_c);
      if (cVar5 != '\0') {
        local_44 = local_c - local_14;
        local_40 = local_8 - local_10;
        local_1c = local_44;
        local_18 = local_40;
        cVar5 = FUN_008c6057(local_60,&local_1c,&local_24,&param_1);
        if (cVar5 != '\0') {
          local_c = local_24 + local_14;
          local_8 = local_20 + local_10;
          local_1c = local_c - local_14;
          local_18 = local_8 - local_10;
          fVar9 = (float10)FUN_005ae6e8();
          param_1 = (float *)(float)fVar9;
          param_3 = (float *)((local_54 - local_38) * (local_54 - local_38) +
                             (local_50 - local_34) * (local_50 - local_34));
          local_24 = (local_38 - (local_c - local_38)) - local_4c;
          local_20 = ((local_8 - local_34) + local_34) - local_48;
          param_5 = (float *)(local_20 * local_20 + local_24 * local_24);
          local_24 = local_24 * (1.0 / (float)param_5);
          local_20 = (1.0 / (float)param_5) * local_20;
          fVar9 = (float10)thunk_FUN_004273cc(*pfVar2);
          local_2c = (float)fVar9;
          fVar9 = (float10)FUN_00871ac2();
          fVar9 = (float10)FUN_006038ce(param_5,(float)(fVar9 * (float10)0.5 * fVar9 * (float10)0.5)
                                       );
          fVar9 = (float10)(float)param_1 * (float10)(float)param_1 + fVar9;
          if (((local_24 * local_4c + local_20 * local_48 < 0.0) ||
              (fVar9 < (float10)(float)param_3)) ||
             (fVar9 < ((float10)(float)param_4 + (float10)1.0) *
                      ((float10)(float)param_4 + (float10)1.0))) {
            uVar10 = 5;
            goto LAB_008c6809;
          }
          if ((local_28 <= 0.0) || (_DAT_00d38120 * 30.0 <= local_2c)) {
            *pfVar6 = 1.0;
            goto LAB_008c6e66;
          }
        }
      }
    }
    break;
  case 8.40779e-45:
    local_c = 0.0;
    local_8 = 0.0;
    local_24 = 0.0;
    local_20 = 0.0;
    local_44 = 0.0;
    local_40 = 0.0;
    cVar5 = FUN_008c5ea0(&local_5c,&local_54,&local_38);
    if (cVar5 != '\0') {
      pfVar7 = &local_90;
      if (param_1._3_1_ == '\0') {
        pfVar7 = &local_4c;
      }
      cVar5 = FUN_008b5e68(pfVar7,&local_80,&local_c);
      if (cVar5 != '\0') {
        local_6c = local_c - local_14;
        local_68 = local_8 - local_10;
        local_1c = local_6c;
        local_18 = local_68;
        cVar5 = FUN_008c6057(local_60,&local_6c,&local_44,&param_1);
        if (cVar5 != '\0') {
          local_c = local_44 + local_14;
          local_8 = local_40 + local_10;
          local_6c = local_c - local_14;
          local_68 = local_8 - local_10;
          fVar9 = (float10)FUN_005ae6e8();
          param_1 = (float *)(float)fVar9;
          fVar11 = (local_8 - local_34) * 0.7071;
          local_64 = local_38 - ((local_c - local_38) * -0.7071 - fVar11);
          local_60 = (int *)(local_34 - (fVar11 - (local_c - local_38) * 0.7071));
          local_24 = local_64 - local_14;
          local_20 = (float)local_60 - local_10;
          FUN_0070d050();
          fVar9 = (float10)thunk_FUN_004273cc(*pfVar2);
          local_2c = (float)fVar9;
          local_70 = local_64 - local_14;
          local_18 = (float)local_60 - local_10;
          fVar9 = (float10)FUN_00871ac2();
          fVar9 = (float10)FUN_006038ce(local_70 * local_70 + local_18 * local_18,
                                        (float)(fVar9 * (float10)0.5 * fVar9 * (float10)0.5));
          if (((local_18 * local_48 + local_4c * local_70 <= 0.0) &&
              (((float10)(float)param_4 + (float10)1.0) * ((float10)(float)param_4 + (float10)1.0)
               <= (float10)(float)param_1 * (float10)(float)param_1 + fVar9)) &&
             ((local_28 <= 0.0 || (_DAT_00d38120 * 30.0 <= local_2c)))) {
            *pfVar6 = -1.0;
            fVar11 = local_24 * local_88;
            fVar1 = local_20 * local_84;
LAB_008c67d7:
            fVar9 = (float10)FUN_007832fb(0xbf800000,fVar1 + fVar11,0x3f800000);
            fVar9 = (float10)thunk_FUN_0049a0a8((float)fVar9);
            fVar9 = (fVar9 - (float10)1.5707964) * (float10)-1.0;
            goto LAB_008c74e5;
          }
        }
      }
    }
    break;
  case 9.80909e-45:
    local_c = 0.0;
    local_8 = 0.0;
    local_24 = 0.0;
    local_20 = 0.0;
    local_44 = 0.0;
    local_40 = 0.0;
    cVar5 = FUN_008c5ea0(&local_5c,&local_54,&local_38);
    if (cVar5 != '\0') {
      pfVar7 = &local_90;
      if (param_1._3_1_ == '\0') {
        pfVar7 = &local_4c;
      }
      cVar5 = FUN_008b5e68(pfVar7,&local_80,&local_c);
      if (cVar5 != '\0') {
        local_6c = local_c - local_14;
        local_68 = local_8 - local_10;
        local_1c = local_6c;
        local_18 = local_68;
        cVar5 = FUN_008c6057(local_60,&local_6c,&local_44,&param_1);
        if (cVar5 != '\0') {
          local_c = local_44 + local_14;
          local_8 = local_40 + local_10;
          local_6c = local_c - local_14;
          local_68 = local_8 - local_10;
          fVar9 = (float10)FUN_005ae6e8();
          param_1 = (float *)(float)fVar9;
          fVar11 = (local_c - local_38) * 0.7071;
          fVar1 = (local_8 - local_34) * 0.7071;
          local_64 = local_38 - (fVar11 - fVar1);
          local_60 = (int *)(local_34 - (fVar1 + fVar11));
          local_24 = local_64 - local_14;
          local_20 = (float)local_60 - local_10;
          FUN_0070d050();
          fVar9 = (float10)thunk_FUN_004273cc(*pfVar2);
          local_2c = (float)fVar9;
          local_70 = local_64 - local_14;
          local_18 = (float)local_60 - local_10;
          fVar9 = (float10)FUN_00871ac2();
          fVar9 = (float10)FUN_006038ce(local_18 * local_18 + local_70 * local_70,
                                        (float)(fVar9 * (float10)0.5 * fVar9 * (float10)0.5));
          if (((local_18 * local_48 + local_70 * local_4c <= 0.0) &&
              (((float10)(float)param_4 + (float10)1.0) * ((float10)(float)param_4 + (float10)1.0)
               <= (float10)(float)param_1 * (float10)(float)param_1 + fVar9)) &&
             ((local_28 <= 0.0 || (_DAT_00d38120 * 30.0 <= local_2c)))) {
            *pfVar6 = -1.0;
LAB_008c6e66:
            fVar11 = local_20 * local_84;
            fVar1 = local_24;
LAB_008c67d4:
            fVar1 = fVar1 * local_88;
            goto LAB_008c67d7;
          }
        }
      }
    }
    break;
  case 1.12104e-44:
    cVar5 = FUN_008c5ea0(&local_5c,&local_54,&local_38);
    param_4 = (float *)CONCAT13(cVar5,param_4._0_3_);
    if (cVar5 != '\0') {
      local_c = 0.0;
      local_8 = 0.0;
      param_3 = (float *)0x0;
      cVar5 = FUN_008b5e68(&local_4c,&local_80,&local_c);
      if (cVar5 != '\0') {
        local_6c = local_c - local_14;
        local_68 = local_8 - local_10;
        local_1c = local_6c;
        local_18 = local_68;
        cVar5 = FUN_008c6057(local_60,&local_6c,&local_44,&param_5);
        if (cVar5 != '\0') {
          param_3 = param_5;
        }
      }
      param_1 = (float *)0x0;
      local_a0 = -local_4c;
      local_9c = -local_48;
      local_1c = local_a0;
      local_18 = local_9c;
      cVar5 = FUN_008b5e68(&local_a0,&local_80,&local_c);
      if (cVar5 != '\0') {
        local_6c = local_c - local_14;
        local_68 = local_8 - local_10;
        local_1c = local_6c;
        local_18 = local_68;
        cVar5 = FUN_008c6057(local_60,&local_6c,&local_44,&param_5);
        if (cVar5 != '\0') {
          param_1 = param_5;
        }
      }
    }
    if ((((local_28 <= 0.0) || (_DAT_00d38120 * 30.0 <= local_2c)) && (param_4._3_1_ != '\0')) &&
       ((fVar9 = (float10)FUN_00871ac2(),
        fVar9 < (float10)(float)param_3 == (fVar9 == (float10)(float)param_3) &&
        (fVar9 = (float10)(**(code **)(*local_60 + 0x24))(),
        fVar9 * (float10)1.1 < (float10)(float)param_1)))) {
      *pfVar6 = -1.0;
      *pfVar2 = *pfVar2 * -1.0;
      goto LAB_008c7562;
    }
    break;
  case 1.26117e-44:
    local_c = 0.0;
    local_8 = 0.0;
    cVar4 = FUN_008c5ea0(&local_5c,&local_54,&local_38);
    cVar5 = '\0';
    if (cVar4 != '\0') {
      cVar4 = FUN_008b5e68(&local_98,&local_80,&local_c);
      cVar5 = '\0';
      if (cVar4 != '\0') {
        local_44 = local_c - local_14;
        local_40 = local_8 - local_10;
        local_1c = local_44;
        local_18 = local_40;
        cVar5 = FUN_008c6057(local_60,&local_1c,&local_6c,&param_4);
      }
    }
    if (local_28 < 0.0) {
      fVar11 = local_74 * 3.1415927 - *pfVar2;
    }
    else {
      fVar11 = *pfVar2;
    }
    *pfVar2 = fVar11;
    if ((cVar5 == '\0') || (fVar9 = (float10)FUN_00871ac2(), (float10)(float)param_4 < fVar9)) {
      uVar10 = 0;
LAB_008c74c7:
      FUN_008c2dc6(uVar10);
      goto LAB_008c7562;
    }
LAB_008c74e9:
    *pfVar6 = 1.0;
    goto LAB_008c7562;
  }
  uVar10 = 0;
LAB_008c6809:
  FUN_008c2dc6(uVar10);
  if (local_28 < 0.0) {
    fVar9 = (float10)3.1415927 * (float10)local_74 - (float10)*pfVar2;
  }
  else {
    fVar9 = (float10)*pfVar2;
  }
LAB_008c74e5:
  *pfVar2 = (float)fVar9;
LAB_008c7562:
  thunk_FUN_00480254();
  return 1;
}


