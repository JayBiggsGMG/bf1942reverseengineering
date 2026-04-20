/*
 * Program: BF1942_r.exe
 * Function: FUN_007648aa
 * Entry: 007648aa
 * Naming: address-based
 */


void FUN_007648aa(int param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  float fVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 local_a0 [16];
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 local_54 [12];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 local_14 [8];
  float local_c;
  undefined4 *local_8;
  
  piVar3 = param_3;
  if (*(int *)(param_1 + 8) != 0) {
    iVar7 = 0;
    if (*(int **)(param_1 + 4) != (int *)0x0) {
      iVar7 = **(int **)(param_1 + 4);
    }
    piVar1 = *(int **)(iVar7 + 8);
    puVar4 = (undefined4 *)(**(code **)(*param_3 + 0x60))();
    iVar7 = *piVar1;
    puVar8 = local_a0;
    for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar8 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar8 = puVar8 + 1;
    }
    puVar4 = (undefined4 *)(**(code **)(iVar7 + 0x34))();
    local_60 = *puVar4;
    local_c = 0.0;
    uStack_5c = puVar4[1];
    uStack_58 = puVar4[2];
    thunk_FUN_0046e39e(&local_60,local_14);
    fVar2 = local_c * (float)local_8[0xc];
    puVar4 = (undefined4 *)(**(code **)(*piVar1 + 0x3c))();
    puVar8 = local_54;
    for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar8 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar8 = puVar8 + 1;
    }
    local_1c = 0;
    local_20 = 0;
    local_24 = 0;
    FUN_00646ec8(fVar2);
    uVar5 = (**(code **)(*piVar1 + 0x34))();
    FUN_005fe3d6(uVar5);
    (**(code **)(*param_3 + 100))();
    FUN_00695cfb();
    thunk_FUN_0049d498();
    param_3 = (int *)0x0;
    puVar4 = local_8;
    do {
      if (param_3 == (int *)local_8[9]) {
        uVar5 = puVar4[5];
      }
      else {
        uVar5 = puVar4[1];
      }
      (**(code **)(*DAT_00c549c4 + 0x78))(uVar5,0);
      (**(code **)(*DAT_00c549c4 + 0x84))(3,0,0);
      param_3 = (int *)((int)param_3 + 1);
      puVar4 = puVar4 + 1;
    } while ((int)param_3 < 3);
    FUN_00695daa();
    puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0x60))();
    puVar8 = local_54;
    for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar8 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar8 = puVar8 + 1;
    }
    local_1c = 0;
    local_20 = 0;
    local_24 = 0;
    FUN_006335d2();
    FUN_00646ec8(fVar2);
    uVar5 = (**(code **)(*piVar1 + 0x34))();
    FUN_005fe3d6(uVar5);
    FUN_00695cfb();
    thunk_FUN_0049d498();
    if (local_8[9] == 3) {
      uVar5 = local_8[8];
    }
    else {
      uVar5 = local_8[4];
    }
    (**(code **)(*DAT_00c549c4 + 0x78))(uVar5,0);
    (**(code **)(*DAT_00c549c4 + 0x84))(3,0,0);
    FUN_00695daa();
  }
  return;
}


