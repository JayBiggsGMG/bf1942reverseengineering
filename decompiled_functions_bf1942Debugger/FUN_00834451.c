/*
 * Program: BF1942_r.exe
 * Function: FUN_00834451
 * Entry: 00834451
 * Naming: address-based
 */


void FUN_00834451(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined1 uVar3;
  undefined4 *puVar4;
  int in_ECX;
  float10 fVar5;
  
  piVar1 = *(int **)(in_ECX + 0x17c);
  if (param_1 == *piVar1) {
    piVar1[5] = *param_2;
    piVar1[6] = param_2[1];
    piVar1[7] = param_2[2];
    fVar5 = (float10)(**(code **)(*DAT_00d35240 + 4))();
    *(float *)(*(int *)(in_ECX + 0x17c) + 0x48) = (float)fVar5;
    *(undefined1 *)(*(int *)(in_ECX + 0x17c) + 4) = 0;
    *(undefined1 *)(*(int *)(in_ECX + 0x17c) + 5) = 1;
    puVar4 = (undefined4 *)FUN_008a7877(*(undefined4 *)(in_ECX + 0x18));
    iVar2 = *(int *)(in_ECX + 0x17c);
    *(undefined4 *)(iVar2 + 0x54) = *puVar4;
    *(undefined4 *)(iVar2 + 0x58) = puVar4[1];
    *(undefined4 *)(iVar2 + 0x5c) = puVar4[2];
    puVar4 = (undefined4 *)FUN_008a7887(*(undefined4 *)(in_ECX + 0x18));
    iVar2 = *(int *)(in_ECX + 0x17c);
    *(undefined4 *)(iVar2 + 0x60) = *puVar4;
    *(undefined4 *)(iVar2 + 100) = puVar4[1];
    *(undefined4 *)(iVar2 + 0x68) = puVar4[2];
    puVar4 = (undefined4 *)FUN_008a7897(*(undefined4 *)(in_ECX + 0x18));
    iVar2 = *(int *)(in_ECX + 0x17c);
    *(undefined4 *)(iVar2 + 0x6c) = *puVar4;
    *(undefined4 *)(iVar2 + 0x70) = puVar4[1];
    *(undefined4 *)(iVar2 + 0x74) = puVar4[2];
    fVar5 = (float10)FUN_008a78a7(*(undefined4 *)(in_ECX + 0x18));
    *(float *)(*(int *)(in_ECX + 0x17c) + 0x78) = (float)fVar5;
    *(undefined1 *)(*(int *)(in_ECX + 0x17c) + 5) = 1;
    *(undefined1 *)(*(int *)(in_ECX + 0x17c) + 0x50) = 1;
    uVar3 = FUN_008a7839(*(undefined4 *)(in_ECX + 0x18));
    *(undefined1 *)(*(int *)(in_ECX + 0x17c) + 0x51) = uVar3;
    FUN_008a781b(*(undefined4 *)(in_ECX + 0x18));
  }
  return;
}


