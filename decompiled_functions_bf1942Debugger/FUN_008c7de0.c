/*
 * Program: BF1942_r.exe
 * Function: FUN_008c7de0
 * Entry: 008c7de0
 * Naming: address-based
 */


undefined4
FUN_008c7de0(float param_1,float param_2,char param_3,float *param_4,float *param_5,float *param_6)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  float *in_ECX;
  uint uVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_70 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_54 [28];
  float local_38;
  float local_34;
  float local_30;
  uint local_2c;
  float local_28;
  float local_24;
  uint local_20;
  int local_1c;
  float local_18;
  float local_14;
  float local_10;
  int local_c;
  float local_8;
  
  DAT_00d238e8 = DAT_00d238e8 + 1 & DAT_00bfed28;
  iVar5 = DAT_00d238e8 * 4;
  *(char **)(&DAT_00d238c8 + iVar5) = "AIBotActionPlan\\Aimer.cpp";
  *(undefined4 *)(&DAT_00d238a8 + iVar5) = 0x6f;
  if (in_ECX[0x1e] == 0.0) {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_70,"m_nSamples > 0");
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
              (local_54,"AIBotActionPlan\\Aimer.cpp");
    FUN_006018db(3,local_54,0x72,local_70);
    FUN_00601a5c();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
  }
  local_18 = param_1;
  FUN_008c78d3(param_1,param_5);
  fVar7 = (float10)thunk_FUN_004273e3();
  local_14 = (float)fVar7;
  fVar7 = (float10)thunk_FUN_004a9140(param_5[1],local_14);
  local_8 = (float)fVar7;
  if (param_3 != '\0') {
    local_8 = (local_8 + 1.5079645) * 0.5;
  }
  bVar3 = false;
  local_c = 0;
  local_10 = 3.1415927 / (param_2 * 60.0 + 5.0);
  fVar1 = *in_ECX;
  local_2c = FUN_00921ea8();
  local_1c = 0;
  local_20 = 0;
  uVar6 = DAT_00d238e8 + 1 & DAT_00bfed28;
  DAT_00d238e8 = uVar6;
  *(char **)(&DAT_00d238c8 + uVar6 * 4) = "AIBotActionPlan\\Aimer.cpp";
  *(undefined4 *)(&DAT_00d238a8 + uVar6 * 4) = 0x83;
  if (local_2c != 0) {
    do {
      fVar7 = (float10)FUN_00568715();
      fVar7 = (float10)local_14 / (fVar7 * (float10)in_ECX[3]);
      if (fVar1 == 0.0) {
        param_2 = (float)fVar7;
        fVar7 = (float10)thunk_FUN_0049a05d();
        fVar7 = ((float10)param_2 * (float10)in_ECX[2] * (float10)0.5 + fVar7 * (float10)in_ECX[3])
                * (float10)param_2;
      }
      else {
        param_2 = (float)(((float10)1 - (float10)*in_ECX) * fVar7);
        fVar7 = (float10)thunk_FUN_0049a05d();
        fVar7 = ((((fVar7 * (float10)in_ECX[3] * (float10)*in_ECX + (float10)in_ECX[2]) *
                  (float10)0.5) / ((float10)1 - (float10)*in_ECX)) * (float10)param_2 +
                fVar7 * (float10)in_ECX[3]) * (float10)param_2;
      }
      local_24 = (float)fVar7;
      in_ECX[0x1f] = param_2 * 0.5;
      local_18 = param_2 + param_1;
      FUN_008c78d3(local_18,param_5);
      fVar7 = (float10)thunk_FUN_004273e3();
      local_28 = param_5[1];
      local_14 = (float)fVar7;
      iVar5 = _finite((double)local_14);
      if (iVar5 == 0) {
        return 0;
      }
      iVar5 = _finite((double)local_28);
      if (iVar5 == 0) {
        return 0;
      }
      uVar6 = DAT_00d238e8 + 1 & DAT_00bfed28;
      DAT_00d238e8 = uVar6;
      *(char **)(&DAT_00d238c8 + uVar6 * 4) = "AIBotActionPlan\\Aimer.cpp";
      *(undefined4 *)(&DAT_00d238a8 + uVar6 * 4) = 0xb7;
      if (0.0 <= local_24 - local_28) {
        fVar2 = -1.5393804;
        if (local_8 < -1.5393804 != (local_8 == -1.5393804)) {
          return 0;
        }
        if (local_c == 0) {
          local_c = -1;
        }
        else if (0 < local_c) {
          bVar3 = true;
        }
        if (bVar3) {
          local_10 = local_10 * 0.5;
        }
        local_8 = local_8 - local_10;
        if (local_8 < -1.5393804) goto LAB_008c814c;
      }
      else {
        fVar2 = 1.5393804;
        if (1.5393804 <= local_8) {
          return 0;
        }
        if (local_c == 0) {
          local_c = 1;
        }
        else if (local_c < 0) {
          bVar3 = true;
        }
        if (bVar3) {
          local_10 = local_10 * 0.5;
        }
        local_8 = local_10 + local_8;
        if (1.5393804 < local_8) {
LAB_008c814c:
          local_8 = fVar2;
        }
      }
      local_1c = local_1c + 1;
      if (0x400 < local_1c) {
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54,"");
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>
                  (local_70,"AIBotActionPlan\\Aimer.cpp");
        iVar5 = FUN_006018db(0,local_70,0xe1,local_54);
        std::operator<<((basic_ostream<char,struct_std::char_traits<char>_> *)(iVar5 + 0x40),
                        "Breaking aim loop at too many iterations");
        FUN_00601a5c();
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_70);
        std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
        ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_54);
        uVar6 = DAT_00d238e8;
        break;
      }
      local_20 = local_20 + bVar3;
    } while (local_20 < local_2c);
  }
  uVar4 = DAT_00bfed28;
  uVar6 = uVar6 + 1 & DAT_00bfed28;
  DAT_00d238e8 = uVar6;
  *(char **)(&DAT_00d238c8 + uVar6 * 4) = "AIBotActionPlan\\Aimer.cpp";
  *(undefined4 *)(&DAT_00d238a8 + uVar6 * 4) = 0xe5;
  if (bVar3) {
    fVar8 = (float10)FUN_00568715();
    fVar7 = (float10)local_14;
    fVar1 = (float)((fVar8 / fVar7) * (float10)param_5[2]);
    fVar9 = (float10)thunk_FUN_0049a05d();
    local_38 = (float)(fVar8 / fVar7) * *param_5;
    local_34 = (float)fVar9;
    *param_4 = local_38;
    param_4[1] = local_34;
    param_4[2] = fVar1;
    local_30 = fVar1;
    fVar7 = (float10)thunk_FUN_00428c37();
    if ((float10)0.9 <= fVar7) {
      if (param_6 != (float *)0x0) {
        *param_6 = local_18;
      }
      return 1;
    }
  }
  else {
    DAT_00d238e8 = uVar6 + 1 & uVar4;
    iVar5 = DAT_00d238e8 * 4;
    *(char **)(&DAT_00d238c8 + iVar5) = "AIBotActionPlan\\Aimer.cpp";
    *(undefined4 *)(&DAT_00d238a8 + iVar5) = 0xef;
  }
  return 0;
}


