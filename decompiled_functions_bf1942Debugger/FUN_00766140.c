/*
 * Program: BF1942_r.exe
 * Function: FUN_00766140
 * Entry: 00766140
 * Naming: address-based
 */


void FUN_00766140(char param_1,byte param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  float *pfVar4;
  int in_ECX;
  int iVar5;
  undefined4 *puVar6;
  undefined4 local_80 [16];
  undefined1 local_40 [12];
  float local_34 [12];
  
  if (param_1 != '\0') {
    local_34[6] = 0.0;
    local_34[7] = 0.0;
    local_34[8] = 0.0;
    local_34[3] = 0.0;
    local_34[4] = 0.0;
    local_34[5] = 0.0;
    local_34[0] = 0.0;
    local_34[1] = 0.0;
    local_34[2] = 0.0;
    puVar2 = (undefined4 *)(**(code **)(*param_5 + 0x60))();
    puVar6 = local_80;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar6 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar6 = puVar6 + 1;
    }
    FUN_005b9588();
    FUN_00761441();
    local_34[9] = 0.0;
    local_34[10] = 0.0;
    local_34[0xb] = 0.0;
    thunk_FUN_0046e39e(local_34 + 9,local_34 + 6);
    pfVar4 = local_34 + 3;
    uVar3 = FUN_00760ff9(*(undefined4 *)(in_ECX + 4),*(undefined4 *)(in_ECX + 8));
    thunk_FUN_0046e39e(uVar3,pfVar4);
    local_34[9] = local_34[6];
    local_34[10] = local_34[7];
    local_34[0xb] = local_34[8];
    pfVar4 = (float *)thunk_FUN_0046e4f4(local_40,local_34 + 3);
    local_34[9] = *pfVar4;
    local_34[10] = pfVar4[1];
    local_34[0xb] = pfVar4[2];
    thunk_FUN_0042be2c();
    if ((param_2 & 4) == 0) {
      uVar3 = 0;
      pfVar4 = local_34 + 3;
    }
    else {
      local_34[3] = local_34[9] * 10000.0;
      local_34[4] = local_34[10] * 10000.0;
      local_34[5] = local_34[0xb] * 10000.0;
      local_34[9] = local_34[3];
      local_34[10] = local_34[4];
      local_34[0xb] = local_34[5];
      cVar1 = FUN_007350a5(local_34);
      if (cVar1 == '\0') {
        return;
      }
      uVar3 = 1;
      pfVar4 = local_34;
    }
    FUN_00765fb7(pfVar4,param_4,param_3,uVar3);
  }
  return;
}


