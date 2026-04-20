/*
 * Program: BF1942_r.exe
 * Function: FUN_0076595f
 * Entry: 0076595f
 * Naming: address-based
 */


void FUN_0076595f(float *param_1,float param_2,int param_3,char param_4)

{
  undefined4 *puVar1;
  int iVar2;
  float *pfVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  float10 fVar7;
  undefined1 local_4c [12];
  float local_40;
  float fStack_3c;
  float fStack_38;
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
  
  if (*(int *)(param_3 + 8) != 0) {
    iVar2 = 0;
    if (*(int **)(param_3 + 4) != (int *)0x0) {
      iVar2 = **(int **)(param_3 + 4);
    }
    piVar4 = *(int **)(iVar2 + 8);
    pfVar3 = (float *)(**(code **)(*piVar4 + 0x34))();
    local_28 = *pfVar3;
    local_24 = pfVar3[1];
    local_20 = pfVar3[2];
    piVar4 = (int *)(**(code **)(*piVar4 + 0x24))(0x492fe0fe,0xebc881fa);
    pfVar3 = (float *)(**(code **)(*piVar4 + 0x10))();
    local_40 = param_2 * *param_1 + *pfVar3;
    local_1c = local_40 / *pfVar3;
    local_18 = (pfVar3[1] + param_2 * param_1[1]) / pfVar3[1];
    local_14 = (pfVar3[2] + param_2 * param_1[2]) / pfVar3[2];
    local_10 = local_1c;
    local_c = local_18;
    local_8 = local_14;
    fVar7 = (float10)FUN_004ef93d(local_1c,0x3d4ccccd);
    local_10 = (float)fVar7;
    fVar7 = (float10)FUN_004ef93d(local_c,0x3d4ccccd);
    local_c = (float)fVar7;
    fVar7 = (float10)FUN_004ef93d(local_8,0x3d4ccccd);
    local_8 = (float)fVar7;
    puVar1 = *(undefined4 **)(param_3 + 4);
    if (puVar1 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      puVar6 = (undefined4 *)*puVar1;
    }
    if (puVar6 != puVar1) {
      do {
        piVar4 = (int *)(**(code **)(*(int *)puVar6[2] + 0x24))(0x492fe0fe,0xebc881fa);
        if (piVar4 != (int *)0x0) {
          pfVar3 = &local_10;
          (**(code **)(*piVar4 + 0x10))(pfVar3);
          pfVar3 = (float *)FUN_0063f47f(pfVar3);
          local_40 = *pfVar3;
          fStack_3c = pfVar3[1];
          fStack_38 = pfVar3[2];
          (**(code **)(*piVar4 + 0xc))(&local_40);
          if (param_4 != '\0') {
            uVar5 = (**(code **)(*(int *)puVar6[2] + 0x34))();
            uVar5 = thunk_FUN_0046e4f4(local_4c,uVar5);
            pfVar3 = (float *)FUN_0063f47f(uVar5);
            local_34 = local_28 + *pfVar3;
            local_30 = local_24 + pfVar3[1];
            local_2c = local_20 + pfVar3[2];
            (**(code **)(*(int *)puVar6[2] + 0x38))(&local_34);
          }
        }
        puVar6 = (undefined4 *)*puVar6;
      } while (puVar6 != *(undefined4 **)(param_3 + 4));
    }
  }
  return;
}


