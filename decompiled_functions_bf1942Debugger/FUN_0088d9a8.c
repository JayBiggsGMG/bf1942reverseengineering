/*
 * Program: BF1942_r.exe
 * Function: FUN_0088d9a8
 * Entry: 0088d9a8
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 FUN_0088d9a8(float param_1,int param_2,undefined4 param_3,float *param_4)

{
  bool bVar1;
  undefined4 uVar2;
  float *pfVar3;
  float *in_ECX;
  int iVar4;
  int *in_EDX;
  double dVar5;
  undefined8 uVar6;
  float local_5c [4];
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float *local_8;
  
  if ((_DAT_00d368c8 & 1) == 0) {
    _DAT_00d368c8 = _DAT_00d368c8 | 1;
    _DAT_00d368bc = 0;
    _DAT_00d368c0 = 0x3f800000;
    _DAT_00d368c4 = 0;
  }
  local_38 = *in_ECX;
  local_30 = in_ECX[1];
  pfVar3 = local_5c + 2;
  iVar4 = 3;
  local_8 = in_ECX;
  do {
    pfVar3[-2] = 0.0;
    pfVar3[-1] = 0.0;
    *pfVar3 = 0.0;
    pfVar3 = pfVar3 + 3;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  (**(code **)(**(int **)(*(int *)(param_2 + 4) + 0x20) + 0x94))(0);
  pfVar3 = local_5c;
  uVar2 = FUN_00849c4f();
  (**(code **)(*in_EDX + 0x24))(uVar2,pfVar3);
  thunk_FUN_0046e39e(uVar2,pfVar3);
  (**(code **)(**(int **)(*(int *)(param_2 + 4) + 0x20) + 0x94))(0);
  FUN_00849c4f(param_3,1);
  (**(code **)(*in_EDX + 0x24))();
  thunk_FUN_0046e39e();
  (**(code **)(**(int **)(*(int *)(param_2 + 4) + 0x20) + 0x94))(0);
  pfVar3 = &local_44;
  uVar2 = FUN_00849c4f(param_3,2);
  uVar6 = CONCAT44(pfVar3,uVar2);
  (**(code **)(*in_EDX + 0x24))();
  thunk_FUN_0046e39e(uVar6);
  pfVar3 = local_5c + 2;
  iVar4 = 1;
  do {
    local_14 = *pfVar3;
    local_18 = pfVar3[-2];
    local_24 = local_5c[(iVar4 % 3) * 3 + 2];
    local_10 = local_24 - *pfVar3;
    local_c = -(local_5c[(iVar4 % 3) * 3] - pfVar3[-2]);
    FUN_0070d050();
    if (0.0 < local_10 * *local_8 +
              local_c * local_8[1] + -(local_10 * local_18 + local_c * local_14)) {
      return 0;
    }
    pfVar3 = pfVar3 + 3;
    bVar1 = iVar4 < 3;
    iVar4 = iVar4 + 1;
  } while (bVar1);
  dVar5 = fabs((double)(local_5c[1] - local_4c));
  if ((0.10000000149011612 <= dVar5) ||
     (dVar5 = fabs((double)(local_5c[1] - local_40)), 0.10000000149011612 <= dVar5)) {
    local_2c = local_5c[3] - local_5c[0];
    local_28 = local_4c - local_5c[1];
    local_24 = local_48 - local_5c[2];
    local_1c = local_44 - local_5c[0];
    local_18 = local_40 - local_5c[1];
    local_14 = local_3c - local_5c[2];
    pfVar3 = (float *)FUN_005db077();
    local_2c = *pfVar3;
    local_28 = pfVar3[1];
    local_24 = pfVar3[2];
    thunk_FUN_0042be2c();
    FUN_006b9c52(&local_2c,local_5c);
    local_5c[1] = (local_28 * param_1 + local_2c * local_38 + local_24 * local_30 + local_14) /
                  -local_28 + param_1;
  }
  *param_4 = local_5c[1];
  return 1;
}


