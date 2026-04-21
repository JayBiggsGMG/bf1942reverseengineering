// Function: FUN_0062ce00
// Address: 0062ce00


void __thiscall FUN_0062ce00(int param_1,int param_2,float param_3)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  fVar1 = (float)*(int *)(param_1 + 0x9c);
  if (fVar1 < param_3 == (fVar1 == param_3)) {
    iVar2 = FUN_00804af0();
  }
  else {
    iVar2 = *(int *)(param_1 + 0x9c) + -1;
  }
  iVar4 = *(int *)(*(int *)(param_1 + 0x94) + iVar2 * 4);
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = iVar4 + -4;
  }
  *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + 1;
  iVar5 = 0;
  for (; iVar4 != 0; iVar4 = *(int *)(iVar4 + 4) + -4) {
    if (((*(byte *)(iVar4 + 8) & 1) == 0) || (*(float *)(iVar4 + 0xc) <= param_3)) {
      iVar4 = iVar4 + 4;
      goto LAB_0062ce7b;
    }
    iVar5 = iVar4;
    if (*(int *)(iVar4 + 4) == 0) break;
  }
  iVar4 = 0;
LAB_0062ce7b:
  piVar3 = (int *)(param_2 + 4);
  *piVar3 = iVar4;
  if (iVar5 != 0) {
    *(int **)(iVar5 + 4) = piVar3;
    return;
  }
  *(int **)(*(int *)(param_1 + 0x94) + iVar2 * 4) = piVar3;
  return;
}


