// Function: FUN_007428d0
// Address: 007428d0


void __thiscall FUN_007428d0(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  undefined1 uVar3;
  undefined4 *puVar4;
  float10 fVar5;
  
  piVar1 = *(int **)(param_1 + 0x17c);
  if (param_2 == *piVar1) {
    piVar1[5] = *param_3;
    piVar1[6] = param_3[1];
    piVar1[7] = param_3[2];
    fVar5 = (float10)(**(code **)(*DAT_00a89fb0 + 4))();
    *(float *)(*(int *)(param_1 + 0x17c) + 0x48) = (float)fVar5;
    *(undefined1 *)(*(int *)(param_1 + 0x17c) + 4) = 0;
    *(undefined1 *)(*(int *)(param_1 + 0x17c) + 5) = 1;
    puVar4 = (undefined4 *)FUN_0079ead0(*(undefined4 *)(param_1 + 0x18));
    iVar2 = *(int *)(param_1 + 0x17c);
    *(undefined4 *)(iVar2 + 0x54) = *puVar4;
    *(undefined4 *)(iVar2 + 0x58) = puVar4[1];
    *(undefined4 *)(iVar2 + 0x5c) = puVar4[2];
    puVar4 = (undefined4 *)FUN_0079eae0(*(undefined4 *)(param_1 + 0x18));
    iVar2 = *(int *)(param_1 + 0x17c);
    *(undefined4 *)(iVar2 + 0x60) = *puVar4;
    *(undefined4 *)(iVar2 + 100) = puVar4[1];
    *(undefined4 *)(iVar2 + 0x68) = puVar4[2];
    puVar4 = (undefined4 *)FUN_0079eaf0(*(undefined4 *)(param_1 + 0x18));
    iVar2 = *(int *)(param_1 + 0x17c);
    *(undefined4 *)(iVar2 + 0x6c) = *puVar4;
    *(undefined4 *)(iVar2 + 0x70) = puVar4[1];
    *(undefined4 *)(iVar2 + 0x74) = puVar4[2];
    fVar5 = (float10)FUN_0079eb00(*(undefined4 *)(param_1 + 0x18));
    *(float *)(*(int *)(param_1 + 0x17c) + 0x78) = (float)fVar5;
    *(undefined1 *)(*(int *)(param_1 + 0x17c) + 5) = 1;
    *(undefined1 *)(*(int *)(param_1 + 0x17c) + 0x50) = 1;
    uVar3 = FUN_0079eac0(*(undefined4 *)(param_1 + 0x18));
    *(undefined1 *)(*(int *)(param_1 + 0x17c) + 0x51) = uVar3;
    FUN_0079eaa0(*(undefined4 *)(param_1 + 0x18));
  }
  return;
}


