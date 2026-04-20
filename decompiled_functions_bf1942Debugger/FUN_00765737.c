/*
 * Program: BF1942_r.exe
 * Function: FUN_00765737
 * Entry: 00765737
 * Naming: address-based
 */


void FUN_00765737(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4)

{
  float fVar1;
  char cVar2;
  undefined4 *puVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 local_f8 [16];
  undefined1 local_b8 [12];
  undefined4 local_ac [4];
  undefined4 local_9c [12];
  undefined1 local_6c [4];
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  float local_5c [13];
  float fStack_28;
  float fStack_24;
  int local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (param_3 != (int *)0x0) {
    puVar3 = (undefined4 *)(**(code **)(*param_4 + 0x60))();
    iVar6 = *param_3;
    puVar7 = local_ac;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar7 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar7 = puVar7 + 1;
    }
    puVar3 = (undefined4 *)(**(code **)(iVar6 + 0x34))();
    local_5c[0xc] = (float)*puVar3;
    local_8 = 0.0;
    fStack_28 = (float)puVar3[1];
    fStack_24 = (float)puVar3[2];
    thunk_FUN_0046e39e(local_5c + 0xc,&local_10);
    fVar1 = local_8 * *(float *)(local_20 + 0x48);
    puVar3 = (undefined4 *)(**(code **)(*param_3 + 0x3c))();
    puVar7 = local_f8;
    for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar7 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar7 = puVar7 + 1;
    }
    FUN_00761441();
    FUN_005b9588();
    local_10 = 0.0;
    local_c = 0.0;
    local_8 = 0.0;
    local_1c = 0.0;
    local_18 = 0.0;
    local_14 = 0.0;
    thunk_FUN_0046e39e(param_1,&local_10);
    thunk_FUN_0046e39e(param_2,&local_1c);
    local_5c[0xc] = local_10;
    fStack_28 = local_c;
    fStack_24 = local_8;
    pfVar4 = (float *)thunk_FUN_0046e4f4(&local_68,&local_1c);
    fVar1 = 1.0 / fVar1;
    local_10 = local_10 * fVar1;
    local_c = local_c * fVar1;
    local_8 = local_8 * fVar1;
    local_1c = *pfVar4 * fVar1;
    local_18 = fVar1 * pfVar4[1];
    local_14 = fVar1 * pfVar4[2];
    local_5c[0] = 1.0;
    local_5c[1] = 0.0;
    local_5c[2] = 0.0;
    local_5c[3] = 0.0;
    local_5c[4] = 1.0;
    local_5c[5] = 0.0;
    local_5c[6] = 0.0;
    local_5c[7] = 0.0;
    local_5c[8] = 1.0;
    local_5c[9] = 0.0;
    local_5c[10] = 0.0;
    local_5c[0xb] = 0.0;
    local_9c[0] = 0x3f800000;
    local_9c[1] = 0;
    local_9c[2] = 0;
    local_9c[3] = 0;
    local_9c[4] = 0x3f800000;
    local_9c[5] = 0;
    local_9c[6] = 0;
    local_9c[7] = 0;
    local_9c[8] = 0x3f800000;
    local_9c[9] = 0x3f800000;
    local_9c[10] = 0x3f800000;
    param_3 = (int *)0x0;
    local_9c[0xb] = 0x3f800000;
    param_4 = (int *)0x0;
    do {
      local_5c[0xc] = (float)*(undefined4 *)((int)local_5c + (int)param_4);
      fStack_28 = (float)*(undefined4 *)((int)local_5c + (int)param_4 + 4);
      fStack_24 = *(float *)((int)local_5c + (int)param_4 + 8);
      puVar3 = (undefined4 *)thunk_FUN_0046e4f4(local_b8,&local_10);
      iVar6 = local_20;
      local_68 = *puVar3;
      uStack_64 = puVar3[1];
      uStack_60 = puVar3[2];
      cVar2 = FUN_00734e67(*(undefined4 *)(local_20 + 0x44),local_6c);
      if (cVar2 != '\0') {
        *(undefined4 *)(iVar6 + 0x4c) = *(undefined4 *)((int)local_9c + (int)param_4);
        *(undefined4 *)(iVar6 + 0x50) = *(undefined4 *)((int)local_9c + (int)param_4 + 4);
        *(undefined1 *)(iVar6 + 0x40) = 1;
        *(undefined4 *)(iVar6 + 0x54) = *(undefined4 *)((int)local_9c + (int)param_4 + 8);
        *(int **)(iVar6 + 0x3c) = param_3;
      }
      param_4 = (int *)((int)param_4 + 0xc);
      param_3 = (int *)((int)param_3 + 1);
    } while ((int)param_4 < 0x30);
  }
  return;
}


