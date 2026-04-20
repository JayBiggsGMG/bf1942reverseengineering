/*
 * Program: BF1942_r.exe
 * Function: FUN_007652d3
 * Entry: 007652d3
 * Naming: address-based
 */


void FUN_007652d3(int param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  float fVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 local_a0 [16];
  undefined4 local_60 [12];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined1 local_14 [8];
  float local_c;
  undefined4 *local_8;
  
  if (*(int *)(param_1 + 8) != 0) {
    iVar6 = 0;
    if (*(int **)(param_1 + 4) != (int *)0x0) {
      iVar6 = **(int **)(param_1 + 4);
    }
    piVar1 = *(int **)(iVar6 + 8);
    puVar3 = (undefined4 *)(**(code **)(*param_3 + 0x60))();
    iVar6 = *piVar1;
    puVar7 = local_a0;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar7 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar7 = puVar7 + 1;
    }
    puVar3 = (undefined4 *)(**(code **)(iVar6 + 0x34))();
    local_20 = *puVar3;
    local_c = 0.0;
    uStack_1c = puVar3[1];
    uStack_18 = puVar3[2];
    thunk_FUN_0046e39e(&local_20,local_14);
    fVar2 = local_c * (float)local_8[0x12];
    puVar3 = (undefined4 *)(**(code **)(*piVar1 + 0x3c))();
    puVar7 = local_60;
    for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar7 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar7 = puVar7 + 1;
    }
    local_28 = 0;
    local_2c = 0;
    local_30 = 0;
    FUN_00646ec8(fVar2);
    uVar4 = (**(code **)(*piVar1 + 0x34))();
    FUN_005fe3d6(uVar4);
    FUN_00695cfb();
    thunk_FUN_0049d498();
    param_1 = 0;
    puVar3 = local_8;
    do {
      if (param_1 == local_8[0xf]) {
        uVar4 = puVar3[8];
      }
      else {
        uVar4 = puVar3[1];
      }
      (**(code **)(*DAT_00c549c4 + 0x78))(uVar4,0);
      (**(code **)(*DAT_00c549c4 + 0x84))(6,0,0);
      param_1 = param_1 + 1;
      puVar3 = puVar3 + 1;
    } while (param_1 < 4);
    param_1 = 4;
    puVar3 = local_8 + 5;
    do {
      if (param_1 == local_8[0xf] + 4) {
        uVar4 = puVar3[7];
      }
      else {
        uVar4 = *puVar3;
      }
      (**(code **)(*DAT_00c549c4 + 0x78))(uVar4,0);
      (**(code **)(*DAT_00c549c4 + 0x84))(2,0,0);
      param_1 = param_1 + 1;
      puVar3 = puVar3 + 1;
    } while (param_1 < 7);
    FUN_00695daa();
  }
  return;
}


