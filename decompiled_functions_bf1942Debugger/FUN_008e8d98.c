/*
 * Program: BF1942_r.exe
 * Function: FUN_008e8d98
 * Entry: 008e8d98
 * Naming: address-based
 */


void FUN_008e8d98(undefined4 param_1,undefined4 param_2,float *param_3,undefined4 param_4,
                 undefined4 param_5)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int in_ECX;
  undefined1 local_34 [4];
  undefined4 local_30;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if ((*(int *)(in_ECX + 0xc) != 0) && (*(int *)(in_ECX + 0x10) != 0)) {
    iVar3 = FUN_008feb7a(param_1);
    if (iVar3 == 0) {
      *(undefined4 *)(in_ECX + 0x74) = 0;
    }
    else {
      if ((*(int *)(in_ECX + 0x74) != iVar3) && (*(char *)(in_ECX + 0x70) == '\0')) {
        FUN_0072d819();
        *(undefined1 *)(in_ECX + 0x70) = 1;
      }
      (**(code **)(**(int **)(in_ECX + 0x10) + 0x5c))(param_1);
      local_14 = (float)FUN_00921ea8();
      if (*(char *)(in_ECX + 0x70) != '\0') {
        *(int *)(in_ECX + 0x74) = iVar3;
        FUN_0072b2a8();
        if (local_14 == 0.0) {
          param_3[1] = param_3[1] + 1.0;
          FUN_009059b0(param_3,param_4,param_5,*(undefined4 *)(in_ECX + 0xc),0);
        }
        else {
          fVar1 = *param_3;
          local_8 = param_3[1];
          local_18 = param_3[4];
          param_3[4] = -0.33;
          FUN_009059b0(param_3,param_4,param_5,*(undefined4 *)(in_ECX + 0xc),0);
          fVar2 = 1.0 / *(float *)(*(int *)(*(int *)(*(int *)(in_ECX + 8) + 4) + 0x28) + 0x1c);
          param_3[4] = -0.55;
          local_c = fVar2;
          FUN_008e8d60();
          local_10 = fVar1 - fVar2;
          local_30 = *(undefined4 *)(in_ECX + 0x14);
          *param_3 = local_10;
          FUN_009059b0(param_3,param_4,local_34,*(undefined4 *)(in_ECX + 0xc),0);
          fVar2 = fVar2 + fVar1;
          *param_3 = fVar2;
          FUN_009059b0(param_3,param_4,local_34,*(undefined4 *)(in_ECX + 0xc),0);
          local_14 = local_8 - local_c;
          param_3[1] = local_14;
          FUN_009059b0(param_3,param_4,local_34,*(undefined4 *)(in_ECX + 0xc),0);
          local_c = local_c + local_8;
          param_3[1] = local_c;
          FUN_009059b0(param_3,param_4,local_34,*(undefined4 *)(in_ECX + 0xc),0);
          *param_3 = fVar2;
          param_3[1] = local_c;
          FUN_009059b0(param_3,param_4,local_34,*(undefined4 *)(in_ECX + 0xc),0);
          *param_3 = fVar2;
          param_3[1] = local_14;
          FUN_009059b0(param_3,param_4,local_34,*(undefined4 *)(in_ECX + 0xc),0);
          *param_3 = local_10;
          param_3[1] = local_c;
          FUN_009059b0(param_3,param_4,local_34,*(undefined4 *)(in_ECX + 0xc),0);
          *param_3 = local_10;
          param_3[1] = local_14;
          FUN_009059b0(param_3,param_4,local_34,*(undefined4 *)(in_ECX + 0xc),0);
          *param_3 = fVar1;
          param_3[1] = local_8;
          param_3[4] = local_18;
        }
        iVar3 = FUN_0072d0a4();
        if (iVar3 != -1) {
          *(undefined1 *)(in_ECX + 0x70) = 0;
        }
      }
      FUN_0072b339();
    }
  }
  return;
}


