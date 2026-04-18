// Function: FUN_005fe7b0
// Address: 005fe7b0


void __thiscall FUN_005fe7b0(int param_1,int param_2)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  iVar2 = FUN_0045baf0(0xa8);
  if (iVar2 == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)FUN_005fdbd0();
  }
  *(undefined4 **)(param_1 + 0x24) = puVar3;
  if ((*(int *)(param_2 + 4) != 0) && (*(int *)(param_2 + 8) - *(int *)(param_2 + 4) >> 2 != 0)) {
    *puVar3 = 0x4b18967f;
    puVar3[1] = 0x4b18967f;
    puVar3[2] = 0x4b18967f;
    puVar3[3] = 0xcb18967f;
    puVar3[4] = 0xcb18967f;
    puVar3[5] = 0xcb18967f;
    *(undefined1 *)(puVar3 + 8) = 1;
    piVar4 = *(int **)(param_2 + 4);
    if (piVar4 != *(int **)(param_2 + 8)) {
      do {
        iVar2 = *piVar4;
        fVar1 = *(float *)(iVar2 + 0x5c);
        local_18 = *(float *)(iVar2 + 0x50) - fVar1;
        local_14 = *(float *)(iVar2 + 0x54) - fVar1;
        local_10 = *(float *)(iVar2 + 0x58) - fVar1;
        FUN_00537890(&local_18);
        iVar2 = *piVar4;
        local_c = fVar1 + *(float *)(iVar2 + 0x50);
        local_8 = fVar1 + *(float *)(iVar2 + 0x54);
        local_4 = fVar1 + *(float *)(iVar2 + 0x58);
        FUN_00537890(&local_c);
        piVar4 = piVar4 + 1;
      } while (piVar4 != *(int **)(param_2 + 8));
    }
    FUN_005fe250(param_1 + 0x14,*(undefined4 *)(param_1 + 0x24),0);
  }
  return;
}


