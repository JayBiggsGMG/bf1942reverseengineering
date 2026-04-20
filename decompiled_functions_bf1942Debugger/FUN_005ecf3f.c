/*
 * Program: BF1942_r.exe
 * Function: FUN_005ecf3f
 * Entry: 005ecf3f
 * Naming: address-based
 */


void FUN_005ecf3f(void)

{
  float *pfVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *in_ECX;
  float fVar5;
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_78 [28];
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  char local_5;
  
  local_10 = (float)in_ECX[0x13];
  (**(code **)(*DAT_00c549c4 + 0x40))(&local_1c,&local_20,&local_24,&local_28);
  local_5c = (float)local_1c;
  if (local_1c < 0) {
    local_5c = local_5c + 4.2949673e+09;
  }
  local_58 = (float)local_20;
  if (local_20 < 0) {
    local_58 = local_58 + 4.2949673e+09;
  }
  local_54 = (float)local_24;
  if (local_24 < 0) {
    local_54 = local_54 + 4.2949673e+09;
  }
  local_50 = (float)local_28;
  if (local_28 < 0) {
    local_50 = local_50 + 4.2949673e+09;
  }
  pfVar1 = (float *)(in_ECX + 0x4f);
  FUN_005ecd95(pfVar1,&local_5c);
  local_18 = local_54 * 0.5;
  local_14 = local_50 * 0.5;
  if ((char)in_ECX[0x47] == '\0') {
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_78,"sun");
    local_5 = FUN_00601d45();
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_78);
    if (local_5 == '\0') {
      piVar2 = *(int **)(in_ECX[0x48] + 0xf0);
      iVar3 = (**(code **)(*in_ECX + 0x3c))();
      local_18 = (float)iVar3;
      iVar4 = (**(code **)(*piVar2 + 0x5c))();
      local_4c = *(float *)(iVar4 + 0x30) - *(float *)(iVar3 + 0x30);
      local_48 = *(float *)(iVar4 + 0x34) - *(float *)(iVar3 + 0x34);
      local_44 = *(float *)(iVar4 + 0x38) - *(float *)(iVar3 + 0x38);
      fVar5 = (local_4c * local_4c + local_48 * local_48 + local_44 * local_44) *
              (1.0 / (*(float *)((int)local_10 + 0x208) * *(float *)((int)local_10 + 0x208)));
      in_ECX[0x5a] = (int)fVar5;
      if (1.0 < fVar5) {
        in_ECX[0x5a] = 0x3f800000;
      }
      in_ECX[0x5a] = (int)(1.0 - (float)in_ECX[0x5a]);
      local_40 = local_4c;
      local_3c = local_48;
      local_38 = local_44;
      thunk_FUN_0042be2c();
      fVar5 = local_40 * *(float *)((int)local_18 + 0x20) +
              local_3c * *(float *)((int)local_18 + 0x24) +
              local_38 * *(float *)((int)local_18 + 0x28);
      in_ECX[0x5b] = (int)fVar5;
      if (fVar5 < 0.0) {
        in_ECX[0x5b] = 0;
      }
      iVar3 = 0;
      if (in_ECX[0x4a] < 1) {
        return;
      }
      local_c = local_54 + local_54;
      do {
        iVar4 = iVar3 * 4;
        *(int *)(*(int *)(in_ECX[0x5d] + iVar4) + 0x30) = in_ECX[0x4f];
        *(int *)(*(int *)(in_ECX[0x5d] + iVar4) + 0x34) = in_ECX[0x50];
        *(float *)(*(int *)(iVar4 + in_ECX[0x5d]) + 0x28) =
             (*(float *)(*(int *)(iVar4 + in_ECX[0x5d]) + 0x30) + local_54) / local_c;
        fVar5 = *(float *)(*(int *)(iVar4 + in_ECX[0x5d]) + 0x8c);
        if (fVar5 <= (float)in_ECX[0x5b]) {
          local_10 = ((float)in_ECX[0x5b] - fVar5) * (1.0 / (1.0 - fVar5));
        }
        else {
          local_10 = 0.0;
        }
        FUN_005ec8f3(local_10 * (float)in_ECX[0x5a]);
        FUN_005ec91f(local_10 * (float)in_ECX[0x5a]);
        iVar3 = iVar3 + 1;
      } while (iVar3 < in_ECX[0x4a]);
      return;
    }
  }
  local_10 = 0.0;
  in_ECX[0x53] = (int)((local_5c * 2.0 + local_54) - *pfVar1);
  local_34 = (local_58 * 2.0 + local_50) - (float)in_ECX[0x50];
  in_ECX[0x54] = (int)local_34;
  local_30 = *pfVar1 - (float)in_ECX[0x53];
  local_34 = (float)in_ECX[0x50] - local_34;
  if (0 < in_ECX[0x49]) {
    local_2c = 1.0 / (float)in_ECX[0x49];
    local_c = local_54 * 2.0;
    do {
      fVar5 = local_10;
      iVar3 = (int)local_10 * 4;
      *(float *)(*(int *)(in_ECX[0x5d] + iVar3) + 0x30) =
           local_30 * (float)(int)local_10 * local_2c + (float)in_ECX[0x53];
      *(float *)(*(int *)(in_ECX[0x5d] + iVar3) + 0x34) =
           (float)(int)local_10 * local_2c * local_34 + (float)in_ECX[0x54];
      *(undefined4 *)(*(int *)(in_ECX[0x5d] + iVar3) + 0x38) = 0x3d4ccccd;
      *(float *)(*(int *)(iVar3 + in_ECX[0x5d]) + 0x28) =
           (*(float *)(*(int *)(iVar3 + in_ECX[0x5d]) + 0x30) + local_54) / local_c;
      local_3c = *(float *)(*(int *)(iVar3 + in_ECX[0x5d]) + 0x30) - local_5c;
      local_38 = *(float *)(*(int *)(iVar3 + in_ECX[0x5d]) + 0x34) - local_58;
      FUN_005ec43d(&local_3c,local_18,local_14);
      FUN_005ec8f3(*(undefined4 *)(*(int *)(iVar3 + in_ECX[0x5d]) + 0x2c));
      FUN_005ec91f(*(undefined4 *)(*(int *)(iVar3 + in_ECX[0x5d]) + 0x2c));
      local_10 = (float)((int)fVar5 + 1);
    } while ((int)local_10 < in_ECX[0x49]);
  }
  if ((int)local_10 < in_ECX[0x4a]) {
    local_c = local_54 * 2.0;
    fVar5 = local_10;
    do {
      iVar3 = (int)fVar5 * 4;
      *(int *)(*(int *)(in_ECX[0x5d] + iVar3) + 0x30) = in_ECX[0x4f];
      *(int *)(*(int *)(in_ECX[0x5d] + iVar3) + 0x34) = in_ECX[0x50];
      *(undefined4 *)(*(int *)(in_ECX[0x5d] + iVar3) + 0x38) = 0x3d4ccccd;
      *(float *)(*(int *)(iVar3 + in_ECX[0x5d]) + 0x28) =
           (*(float *)(*(int *)(iVar3 + in_ECX[0x5d]) + 0x30) + local_54) / local_c;
      local_3c = *(float *)(*(int *)(iVar3 + in_ECX[0x5d]) + 0x30) - local_5c;
      local_38 = *(float *)(*(int *)(iVar3 + in_ECX[0x5d]) + 0x34) - local_58;
      FUN_005ec43d(&local_3c,local_18,local_14);
      FUN_005ec8f3(*(undefined4 *)(*(int *)(iVar3 + in_ECX[0x5d]) + 0x2c));
      FUN_005ec91f(*(undefined4 *)(*(int *)(iVar3 + in_ECX[0x5d]) + 0x2c));
      fVar5 = (float)((int)fVar5 + 1);
    } while ((int)fVar5 < in_ECX[0x4a]);
  }
  return;
}


