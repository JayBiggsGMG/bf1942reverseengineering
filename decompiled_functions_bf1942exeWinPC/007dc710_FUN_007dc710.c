// Function: FUN_007dc710
// Address: 007dc710


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_007dc710(int param_1,int param_2,float param_3,float param_4)

{
  undefined4 uVar1;
  float10 fVar2;
  
  uVar1 = _DAT_008c41ac;
  if (*(char *)(param_1 + 0x28) == '\0') {
    if ((*(int *)(param_1 + 0x20) != 0) && (*(int **)(param_1 + 0x24) != (int *)0x0)) {
      fVar2 = (float10)(**(code **)(**(int **)(param_1 + 0x24) + 0x5c))(param_2);
      *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_2 + 8);
      *(float *)(param_2 + 0xc) = (float)(((float10)param_3 / (float10)param_4) * fVar2);
      return;
    }
    *(undefined4 *)((int)param_3 + 8) = *(undefined4 *)((int)param_3 + 8);
    *(undefined4 *)((int)param_3 + 0xc) = uVar1;
    return;
  }
  if ((*(int *)(param_1 + 0x20) != 0) && (*(int **)(param_1 + 0x24) != (int *)0x0)) {
    fVar2 = (float10)(**(code **)(**(int **)(param_1 + 0x24) + 0x5c))(param_2);
    *(float *)(param_2 + 8) = (float)(((float10)param_3 / (float10)param_4) * fVar2);
    *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_2 + 0xc);
    return;
  }
  *(undefined4 *)((int)param_3 + 8) = _DAT_008c41ac;
  *(undefined4 *)((int)param_3 + 0xc) = *(undefined4 *)((int)param_3 + 0xc);
  return;
}


