// Function: FUN_004a1dc0
// Address: 004a1dc0


void __thiscall FUN_004a1dc0(int *param_1,float *param_2)

{
  undefined4 *puVar1;
  float *pfVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 auStack_c0 [12];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 auStack_80 [12];
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  undefined1 auStack_40 [64];
  
  if (param_1[0x14] == 0) {
    param_1[0x29] = (int)*param_2;
    param_1[0x2a] = (int)param_2[1];
    param_1[0x2b] = (int)param_2[2];
  }
  else {
    puVar1 = (undefined4 *)(**(code **)(*param_1 + 0x3c))();
    puVar4 = auStack_80;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar4 = puVar4 + 1;
    }
    pfVar2 = (float *)(**(code **)(*(int *)param_1[0x14] + 0x34))();
    fStack_50 = *param_2 - *pfVar2;
    fStack_4c = param_2[1] - pfVar2[1];
    fStack_48 = param_2[2] - pfVar2[2];
    puVar1 = (undefined4 *)(**(code **)(*(int *)param_1[0x14] + 0x3c))();
    puVar4 = auStack_c0;
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar4 = puVar4 + 1;
    }
    uStack_90 = 0;
    uStack_8c = 0;
    uStack_88 = 0;
    FUN_0040d240(auStack_c0);
    FUN_0040d2e0(auStack_80,auStack_40);
    iVar3 = param_1[0x3d];
    *(undefined4 *)(iVar3 + 0x30) = uStack_90;
    *(undefined4 *)(iVar3 + 0x34) = uStack_8c;
    *(undefined4 *)(iVar3 + 0x38) = uStack_88;
  }
  (**(code **)(*param_1 + 0x28))(0x500020,0);
  if (param_1[0x14] != 0) {
    (**(code **)(*param_1 + 0xb4))();
  }
  return;
}


