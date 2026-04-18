// Function: FUN_00791a60
// Address: 00791a60


void __thiscall FUN_00791a60(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  float10 fVar6;
  int local_38;
  int local_34;
  undefined4 uStack_30;
  int local_2c;
  int local_28;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];
  undefined1 auStack_18 [8];
  undefined1 auStack_10 [12];
  
  if (*(int *)(param_1 + 0x138) != *param_2) {
    *(int *)(param_1 + 0x138) = *param_2;
    uVar3 = FUN_00474ca0();
    FUN_0077f050(uVar3);
    FUN_00722910();
    local_28 = FUN_007eb800();
    local_38 = 0;
    piVar5 = *(int **)(local_28 + 4);
    if (piVar5 != *(int **)(local_28 + 8)) {
      do {
        FUN_00740630(*(undefined4 *)(param_1 + 0x214));
        local_2c = FUN_00740680(*(undefined4 *)(param_1 + 0x214));
        local_38 = **(int **)(local_2c + 4);
        if (local_38 != *(int *)(local_2c + 4)) {
          do {
            local_34 = *piVar5;
            puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x5c) + *(int *)(local_38 + 0xc) * 4);
            uStack_30 = (**(code **)(*(int *)*puVar1 + 0xdc))();
            FUN_007408b0(&local_38,*(undefined4 *)(param_1 + 0x214));
            puVar4 = (undefined4 *)FUN_00740a00(auStack_24,&uStack_30);
            FUN_005a96a0(auStack_20,*puVar4);
            uStack_30 = (**(code **)(*(int *)*puVar1 + 0xdc))();
            FUN_005aa440(auStack_18,&uStack_30);
          } while (local_38 != *(int *)(local_2c + 4));
        }
        local_34 = FUN_00740690(*(undefined4 *)(param_1 + 0x214));
        local_38 = **(int **)(local_34 + 4);
        if (local_38 != *(int *)(local_34 + 4)) {
          do {
            local_2c = *piVar5;
            puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x5c) + *(int *)(local_38 + 0xc) * 4);
            uStack_30 = (**(code **)(*(int *)*puVar1 + 0xdc))();
            FUN_007408f0(&local_38,*(undefined4 *)(param_1 + 0x214));
            puVar4 = (undefined4 *)FUN_00740a00(auStack_1c,&uStack_30);
            FUN_005a96a0(auStack_20,*puVar4);
            local_2c = (**(code **)(*(int *)*puVar1 + 0xdc))();
            FUN_005aa440(auStack_10,&local_2c);
          } while (local_38 != *(int *)(local_34 + 4));
        }
        piVar5 = piVar5 + 1;
      } while (piVar5 != *(int **)(local_28 + 8));
    }
    iVar2 = *(int *)(param_1 + 0x138);
    fVar6 = (float10)(**(code **)(*DAT_00a89fb0 + 4))();
    *(float *)(iVar2 + 8) = (float)fVar6;
    *(undefined4 *)(iVar2 + 0xc) = 1;
  }
  return;
}


