/*
 * Program: BF1942_r.exe
 * Function: FUN_00689263
 * Entry: 00689263
 * Naming: address-based
 */


void FUN_00689263(void)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  float10 fVar7;
  float10 fVar8;
  undefined4 local_a8 [12];
  float local_78;
  float local_74;
  float local_70;
  undefined4 local_68 [12];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  float local_28;
  float fStack_24;
  float fStack_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  piVar1 = (int *)(**(code **)(*DAT_00c285d4 + 0x58))();
  if (piVar1 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*DAT_00c285d4 + 0x70))();
    puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x3c))();
    iVar5 = *piVar1;
    puVar6 = local_68;
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar6 = puVar6 + 1;
    }
    puVar3 = (undefined4 *)(**(code **)(iVar5 + 0x3c))();
    puVar6 = local_a8;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar6 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar6 = puVar6 + 1;
    }
    local_10 = 0.0;
    local_c = 0.0;
    local_8 = 1.0;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    FUN_005c7a28(&local_10);
    thunk_FUN_0042be2c();
    fVar7 = (float10)(**(code **)(*piVar1 + 0x44))();
    fVar7 = fVar7 * (float10)-3.0;
    fVar8 = (float10)local_10;
    local_10 = (float)(fVar8 * fVar7);
    local_c = (float)((float10)local_c * fVar7);
    local_8 = (float)((float10)local_8 * fVar7);
    local_1c = (float)((float10)local_78 + fVar8 * fVar7);
    local_18 = local_74 + local_c;
    local_14 = local_70 + local_8;
    piVar1 = (int *)(**(code **)(*DAT_00c285d4 + 0x70))();
    local_28 = local_1c;
    fStack_24 = local_18;
    fStack_20 = local_14;
    (**(code **)(*piVar1 + 0x38))(&local_28);
  }
  return;
}


