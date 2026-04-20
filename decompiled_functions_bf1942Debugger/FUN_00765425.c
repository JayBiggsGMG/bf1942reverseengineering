/*
 * Program: BF1942_r.exe
 * Function: FUN_00765425
 * Entry: 00765425
 * Naming: address-based
 */


void FUN_00765425(undefined4 *param_1,int param_2)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined4 uVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  undefined4 *puVar11;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_158 [28];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_13c [36];
  float local_118;
  int local_114 [24];
  float local_b4 [36];
  int local_24;
  int local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  float *local_10;
  undefined4 *local_c;
  int *local_8;
  
  local_114[0] = 0;
  local_b4[0] = -1.0;
  local_b4[1] = -1.0;
  local_b4[2] = -1.0;
  local_b4[3] = 1.0;
  local_b4[4] = -1.0;
  local_b4[5] = -1.0;
  local_b4[6] = 1.0;
  local_114[4] = 0;
  local_b4[7] = -1.0;
  local_114[1] = 1;
  local_b4[8] = 1.0;
  local_114[2] = 2;
  local_114[3] = 3;
  local_114[5] = 4;
  local_b4[9] = -1.0;
  local_b4[10] = -1.0;
  local_b4[0xb] = 1.0;
  local_b4[0xc] = -1.0;
  local_b4[0xd] = 1.0;
  local_b4[0xe] = -1.0;
  local_b4[0xf] = 1.0;
  local_b4[0x10] = 1.0;
  local_b4[0x11] = -1.0;
  local_b4[0x12] = 1.0;
  local_b4[0x13] = 1.0;
  local_b4[0x14] = 1.0;
  local_b4[0x15] = -1.0;
  local_b4[0x16] = 1.0;
  local_b4[0x17] = 1.0;
  local_b4[0x18] = 1.0;
  local_b4[0x19] = 0.0;
  local_b4[0x1a] = 0.0;
  local_b4[0x1b] = 0.0;
  local_b4[0x1c] = 1.0;
  local_b4[0x1d] = 0.0;
  local_b4[0x1e] = 0.0;
  local_b4[0x1f] = 0.0;
  local_b4[0x20] = 1.0;
  local_b4[0x21] = 0.0;
  local_b4[0x22] = 0.0;
  local_b4[0x23] = 0.0;
  local_114[0xb] = 0;
  local_114[10] = 3;
  local_114[0xd] = 3;
  local_114[6] = 5;
  local_114[0x10] = 5;
  local_114[0x16] = 5;
  local_114[7] = 1;
  local_114[8] = 7;
  local_114[9] = 4;
  local_114[0xc] = 7;
  local_114[0xe] = 2;
  local_114[0xf] = 6;
  local_114[0x11] = 6;
  local_114[0x12] = 2;
  local_114[0x13] = 1;
  local_114[0x14] = 7;
  local_114[0x15] = 6;
  local_114[0x17] = 4;
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_158,"");
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_13c,"");
  (**(code **)(*DAT_00c549c4 + 0x14))(local_13c,0,0,local_158);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_13c);
  std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
  ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_158);
  local_8 = (int *)0x0;
  do {
    uVar6 = (**(code **)(*DAT_00c549c4 + 0x1c))(1,0x41,0x18);
    iVar8 = (int)local_8 + 1;
    param_1[(int)local_8] = uVar6;
    local_8 = (int *)iVar8;
  } while (iVar8 < 4);
  local_8 = (int *)0x4;
  do {
    uVar6 = (**(code **)(*DAT_00c549c4 + 0x1c))(1,0x41,2);
    piVar1 = (int *)((int)local_8 + 1);
    param_1[(int)local_8] = uVar6;
    local_8 = piVar1;
  } while ((int)piVar1 < 7);
  (**(code **)(*DAT_00c549c4 + 0x18))();
  local_24 = param_2 - (int)param_1;
  pfVar10 = local_b4 + 0x1a;
  local_10 = (float *)0x4;
  puVar11 = param_1;
  do {
    (**(code **)(*(int *)*puVar11 + 0xc))(&local_c,0,0x180);
    local_8 = local_114;
    iVar8 = 0;
    do {
      fVar2 = *(float *)(local_20 + 0x44);
      iVar5 = *local_8;
      local_8 = local_8 + 1;
      local_1c = fVar2 * local_b4[iVar5 * 3];
      fVar3 = local_b4[iVar5 * 3 + 1];
      local_18 = fVar2 * fVar3;
      pfVar7 = (float *)((int)local_c + iVar8);
      iVar9 = iVar8 + 0x10;
      fVar4 = pfVar10[-1];
      local_118 = fVar2 * local_b4[iVar5 * 3 + 2] + *pfVar10;
      *pfVar7 = fVar2 * local_b4[iVar5 * 3] + pfVar10[-2];
      pfVar7[2] = local_118;
      pfVar7[1] = fVar2 * fVar3 + fVar4;
      *(undefined4 *)(iVar8 + 0xc + (int)local_c) = *(undefined4 *)(local_24 + (int)puVar11);
      iVar8 = iVar9;
    } while (iVar9 < 0x180);
    (**(code **)(*(int *)*puVar11 + 0x10))(1);
    pfVar10 = pfVar10 + 3;
    puVar11 = puVar11 + 1;
    local_10 = (float *)((int)local_10 + -1);
  } while (local_10 != (float *)0x0);
  local_8 = (int *)0x0;
  local_1c = 0.0;
  local_10 = local_b4 + 0x18;
  local_18 = 0.0;
  param_1 = param_1 + 4;
  local_14 = 0;
  do {
    (**(code **)(*(int *)*param_1 + 0xc))(&local_c,0,0x20);
    *local_c = local_1c;
    local_c[1] = local_18;
    local_c[2] = local_14;
    puVar11 = (undefined4 *)(param_2 + (int)local_8 * 4);
    local_c[3] = *puVar11;
    local_c[4] = *local_10;
    local_c[5] = local_10[1];
    local_c[6] = local_10[2];
    local_c[7] = *puVar11;
    (**(code **)(*(int *)*param_1 + 0x10))(1);
    local_8 = (int *)((int)local_8 + 1);
    local_10 = local_10 + 3;
    param_1 = param_1 + 1;
  } while ((int)local_8 < 3);
  return;
}


