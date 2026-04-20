/*
 * Program: BF1942_r.exe
 * Function: FUN_005ed3e4
 * Entry: 005ed3e4
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005ed3e4(int param_1)

{
  float fVar1;
  int iVar2;
  float fVar3;
  char cVar4;
  undefined4 uVar5;
  int *in_ECX;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  float10 fVar9;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_90 [28];
  undefined4 local_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  float local_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  float local_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  float local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  float local_38;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  char local_1d;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  local_8 = (float)(param_1 * 4);
  local_30 = *(int *)((int)local_8 + in_ECX[0x5d]);
  puVar7 = (undefined4 *)(local_30 + 0x5c);
  local_74 = *puVar7;
  uStack_70 = *(undefined4 *)(local_30 + 0x60);
  uStack_6c = *(undefined4 *)(local_30 + 100);
  local_68 = *(float *)(local_30 + 0x68);
  local_44 = *puVar7;
  uStack_40 = *(undefined4 *)(local_30 + 0x60);
  uStack_3c = *(undefined4 *)(local_30 + 100);
  local_38 = *(float *)(local_30 + 0x68);
  local_54 = *puVar7;
  uStack_50 = *(undefined4 *)(local_30 + 0x60);
  uStack_4c = *(undefined4 *)(local_30 + 100);
  local_48 = *(float *)(local_30 + 0x68);
  local_64 = *puVar7;
  uStack_60 = *(undefined4 *)(local_30 + 0x60);
  uStack_5c = *(undefined4 *)(local_30 + 100);
  local_18 = *(float *)(local_30 + 0x7c) * 25.0;
  local_58 = *(float *)(local_30 + 0x68);
  iVar2 = in_ECX[0x48];
  local_10 = (float)(iVar2 + 0x104);
  local_1c = *(float *)(local_30 + 0x80) * 25.0;
  if ((char)in_ECX[0x47] == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_90,"sun");
    (**(code **)(*in_ECX + 0x2c))();
    local_1d = FUN_00601d45();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_90);
    if (local_1d == '\0') {
      if ((float)in_ECX[0x5b] < 0.0 == ((float)in_ECX[0x5b] == 0.0)) {
        local_68 = local_68 * (float)in_ECX[0x59];
        local_38 = local_38 * (float)in_ECX[0x59];
        local_48 = local_48 * (float)in_ECX[0x59];
        local_58 = local_58 * (float)in_ECX[0x59];
      }
      else {
        local_68 = 0.0;
        local_38 = 0.0;
        local_48 = 0.0;
        local_58 = 0.0;
      }
      iVar6 = (int)local_8 * 0x28;
      puVar7 = (undefined4 *)(*(int *)(iVar2 + 0x108) + iVar6);
      *puVar7 = 0;
      puVar7[1] = 0;
      puVar7[2] = 0;
      puVar7 = (undefined4 *)(iVar6 + 0x28 + *(int *)((int)local_10 + 4));
      *puVar7 = 0;
      puVar7[1] = 0;
      puVar7[2] = 0;
      puVar7 = (undefined4 *)(*(int *)((int)local_10 + 4) + ((int)local_8 * 5 + 10) * 8);
      *puVar7 = 0;
      puVar7[1] = 0;
      puVar7[2] = 0;
      local_2c = 0;
      local_28 = 0;
      puVar7 = (undefined4 *)(*(int *)((int)local_10 + 4) + ((int)local_8 * 5 + 0xf) * 8);
      local_24 = 0;
      *puVar7 = 0;
      puVar7[1] = 0;
      puVar7[2] = 0;
      iVar2 = *(int *)((int)local_10 + 4);
      *(float *)(iVar6 + 0x10 + iVar2) = local_18;
      *(float *)(iVar6 + 0x14 + iVar2) = local_1c;
      local_c = -local_18;
      iVar2 = *(int *)((int)local_10 + 4);
      *(float *)(iVar6 + 0x38 + iVar2) = local_18;
      *(float *)(iVar6 + 0x3c + iVar2) = -local_1c;
      iVar2 = *(int *)((int)local_10 + 4);
      *(float *)(iVar6 + 0x60 + iVar2) = local_c;
      *(float *)(iVar6 + 100 + iVar2) = -local_1c;
      local_8 = local_1c;
      goto LAB_005ed73e;
    }
  }
  iVar6 = in_ECX[0x4a] + -2;
  if (param_1 < iVar6) {
    local_68 = local_68 * (float)in_ECX[0x59];
    local_38 = local_38 * (float)in_ECX[0x59];
    local_48 = local_48 * (float)in_ECX[0x59];
    local_58 = local_58 * (float)in_ECX[0x59];
  }
  else if (param_1 == iVar6) {
    if (0.3 <= (float)in_ECX[0x59]) {
      local_18 = local_18 * (float)in_ECX[0x59];
      local_1c = local_1c * (float)in_ECX[0x59];
    }
    else {
      local_18 = 0.0;
      local_1c = 0.0;
    }
  }
  else if (param_1 == in_ECX[0x4a] + -1) {
    if ((char)in_ECX[0x47] == '\0') {
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_90,"sun");
      (**(code **)(*in_ECX + 0x2c))();
      cVar4 = FUN_00601d45();
      std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
      ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_90);
      if (cVar4 == '\0') goto LAB_005ed69a;
    }
    *(undefined4 *)(local_30 + 0x38) = 0x3f800000;
  }
LAB_005ed69a:
  puVar7 = (undefined4 *)(local_30 + 0x30);
  iVar6 = (int)local_8 * 0x28;
  puVar8 = (undefined4 *)(*(int *)(iVar2 + 0x108) + iVar6);
  *puVar8 = *puVar7;
  puVar8[1] = *(undefined4 *)(local_30 + 0x34);
  puVar8[2] = *(undefined4 *)(local_30 + 0x38);
  puVar8 = (undefined4 *)(iVar6 + 0x28 + *(int *)((int)local_10 + 4));
  *puVar8 = *puVar7;
  puVar8[1] = *(undefined4 *)(local_30 + 0x34);
  puVar8[2] = *(undefined4 *)(local_30 + 0x38);
  puVar8 = (undefined4 *)(*(int *)((int)local_10 + 4) + ((int)local_8 * 5 + 10) * 8);
  *puVar8 = *puVar7;
  puVar8[1] = *(undefined4 *)(local_30 + 0x34);
  puVar8[2] = *(undefined4 *)(local_30 + 0x38);
  puVar8 = (undefined4 *)(*(int *)((int)local_10 + 4) + ((int)local_8 * 5 + 0xf) * 8);
  *puVar8 = *puVar7;
  puVar8[1] = *(undefined4 *)(local_30 + 0x34);
  puVar8[2] = *(undefined4 *)(local_30 + 0x38);
  iVar2 = *(int *)((int)local_10 + 4);
  *(float *)(iVar6 + 0x10 + iVar2) = local_18;
  *(float *)(iVar6 + 0x14 + iVar2) = local_1c;
  iVar2 = *(int *)((int)local_10 + 4);
  *(float *)(iVar6 + 0x38 + iVar2) = -local_18;
  local_8 = -local_1c;
  *(float *)(iVar6 + 0x3c + iVar2) = local_1c;
  iVar2 = *(int *)((int)local_10 + 4);
  *(float *)(iVar6 + 0x60 + iVar2) = -local_18;
  *(float *)(iVar6 + 100 + iVar2) = local_8;
  local_c = local_18;
LAB_005ed73e:
  iVar2 = *(int *)((int)local_10 + 4);
  *(float *)(iVar6 + 0x88 + iVar2) = local_c;
  *(float *)(iVar6 + 0x8c + iVar2) = local_8;
  fVar1 = *(float *)(local_30 + 0x28) * *(float *)(local_30 + 0x84) * _DAT_00c4ccd8 * 360.0;
  uVar5 = FUN_005ec4f8();
  fVar3 = local_10;
  *(undefined4 *)(iVar6 + 0xc + *(int *)((int)local_10 + 4)) = uVar5;
  uVar5 = FUN_005ec4f8();
  *(undefined4 *)(iVar6 + 0x34 + *(int *)((int)fVar3 + 4)) = uVar5;
  uVar5 = FUN_005ec4f8();
  *(undefined4 *)(iVar6 + 0x5c + *(int *)((int)fVar3 + 4)) = uVar5;
  uVar5 = FUN_005ec4f8();
  *(undefined4 *)(iVar6 + 0x84 + *(int *)((int)fVar3 + 4)) = uVar5;
  fVar9 = (float10)FUN_00568715(fVar1);
  local_10 = (float)fVar9;
  fVar9 = (float10)thunk_FUN_0049a05d(fVar1);
  iVar2 = *(int *)((int)fVar3 + 4);
  fVar1 = (float)fVar9;
  *(float *)(iVar6 + 0x18 + iVar2) = fVar1;
  *(float *)(iVar6 + 0x1c + iVar2) = local_10;
  iVar2 = *(int *)((int)fVar3 + 4);
  *(float *)(iVar6 + 0x40 + iVar2) = fVar1;
  *(float *)(iVar6 + 0x44 + iVar2) = local_10;
  iVar2 = *(int *)((int)fVar3 + 4);
  *(float *)(iVar6 + 0x68 + iVar2) = fVar1;
  *(float *)(iVar6 + 0x6c + iVar2) = local_10;
  iVar2 = *(int *)((int)fVar3 + 4);
  *(float *)(iVar6 + 0x90 + iVar2) = fVar1;
  *(float *)(iVar6 + 0x94 + iVar2) = local_10;
  iVar2 = *(int *)((int)fVar3 + 4);
  *(undefined4 *)(iVar6 + 0x20 + iVar2) = 0x3f800000;
  *(undefined4 *)(iVar6 + 0x24 + iVar2) = 0x3f800000;
  iVar2 = *(int *)((int)fVar3 + 4);
  *(undefined4 *)(iVar6 + 0x48 + iVar2) = 0;
  *(undefined4 *)(iVar6 + 0x4c + iVar2) = 0x3f800000;
  iVar2 = *(int *)((int)fVar3 + 4);
  *(undefined4 *)(iVar6 + 0x70 + iVar2) = 0;
  *(undefined4 *)(iVar6 + 0x74 + iVar2) = 0;
  iVar2 = *(int *)((int)fVar3 + 4);
  *(undefined4 *)(iVar6 + 0x98 + iVar2) = 0x3f800000;
  *(undefined4 *)(iVar6 + 0x9c + iVar2) = 0;
  return;
}


