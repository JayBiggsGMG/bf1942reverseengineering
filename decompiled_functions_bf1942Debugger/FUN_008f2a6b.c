/*
 * Program: BF1942_r.exe
 * Function: FUN_008f2a6b
 * Entry: 008f2a6b
 * Naming: address-based
 */


void FUN_008f2a6b(int *param_1,undefined4 param_2,float *param_3)

{
  int iVar1;
  float fVar2;
  bool bVar3;
  int *piVar4;
  char cVar5;
  char *pcVar6;
  uint uVar7;
  int in_ECX;
  float10 fVar8;
  double dVar9;
  undefined1 local_18c [280];
  basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_> local_74 [28];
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
  int local_24;
  float local_20;
  float local_1c;
  int local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  piVar4 = param_1;
  if (*(int *)(in_ECX + 0xc) != 0) {
    local_8 = *param_3;
    local_c = param_3[1];
    local_3c = local_8 + param_3[2];
    fVar8 = (float10)(**(code **)(*param_1 + 0x7c))(*(undefined4 *)(in_ECX + 0x14));
    local_1c = (float)fVar8;
    local_c = (float)(fVar8 + (float10)local_c);
    thunk_FUN_004a9cf5();
    param_1 = *(int **)(in_ECX + 0x1c);
    local_24 = 0;
    local_14 = 1.0;
    bVar3 = false;
    iVar1 = *(int *)(in_ECX + 0x14);
    if (*(uint *)(iVar1 + 0x1c) < 0x10) {
      pcVar6 = (char *)(iVar1 + 8);
    }
    else {
      pcVar6 = *(char **)(iVar1 + 8);
    }
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74,pcVar6);
    uVar7 = std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::find
                      (local_74,".dif",0);
    if (uVar7 != *(uint *)npos_exref) {
      local_14 = *(float *)(*(int *)(*(int *)(in_ECX + 0x14) + 0x28) + 0x1c);
    }
    local_10 = 1.0 / local_14;
    while (local_18 = (**(code **)(**(int **)(in_ECX + 0xc) + 100))(piVar4,param_1), local_18 != 0)
    {
      if (local_18 == 0xd) {
        if (!bVar3) {
          param_1 = *(int **)(in_ECX + 0x20);
        }
        break;
      }
      (**(code **)(*piVar4 + 0x74))();
      local_30 = local_54;
      local_2c = local_4c;
      if (local_14 == 1.0) {
        local_34 = local_c - local_48;
        local_38 = local_8;
      }
      else {
        local_8 = local_14 * local_8;
        local_20 = local_14 * local_c;
        dVar9 = fmod((double)local_8,1.0);
        fVar2 = local_8;
        if (0.5 <= dVar9) {
          fVar2 = local_8 + 1.0;
        }
        dVar9 = floor((double)fVar2);
        local_38 = (float)dVar9 * local_10;
        local_8 = local_38;
        dVar9 = fmod((double)local_20,1.0);
        if (dVar9 < 0.5) {
          local_44 = local_48;
          dVar9 = floor((double)local_20);
          local_34 = (float)dVar9 * local_10;
          fVar2 = local_44;
        }
        else {
          local_40 = local_48;
          dVar9 = floor((double)(local_20 + 1.0));
          local_34 = (float)dVar9 * local_10;
          fVar2 = local_40;
        }
        local_34 = local_34 - fVar2 * local_10;
      }
      if (local_3c <= local_8) break;
      thunk_FUN_004aa967(&local_38,param_3);
      if (((*(int *)(in_ECX + 8) == 0) || (*(char *)(*(int *)(in_ECX + 8) + 0x19) == '\0')) &&
         (cVar5 = FUN_00900f99(piVar4,local_18,*(undefined4 *)(in_ECX + 0x14),local_24,local_18c),
         cVar5 == '\0')) goto LAB_008f2d63;
      if (((param_1 == (int *)*(int *)(in_ECX + 0x20)) && (0.0 <= *(float *)(in_ECX + 0x24))) &&
         (*(char *)(in_ECX + 0x28) != '\0')) {
        local_34 = local_c - local_1c;
        local_30 = 2.0;
        local_2c = local_1c;
        thunk_FUN_004aa967(&local_38,0);
        FUN_00900fdb();
        bVar3 = true;
      }
      local_24 = local_24 + 1;
      param_1 = (int *)((int)param_1 + 1);
      local_8 = local_50 + local_54 + local_58 + local_8;
    }
    if (((param_1 == (int *)*(int *)(in_ECX + 0x20)) && (0.0 <= *(float *)(in_ECX + 0x24))) &&
       (*(char *)(in_ECX + 0x28) != '\0')) {
      local_38 = local_8;
      local_34 = local_c - local_1c;
      local_30 = 2.0;
      local_2c = local_1c;
      thunk_FUN_004aa967(&local_38,0);
      FUN_00900fdb();
    }
LAB_008f2d63:
    std::basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>::
    ~basic_string<char,struct_std::char_traits<char>,class_std::allocator<char>_>(local_74);
  }
  return;
}


