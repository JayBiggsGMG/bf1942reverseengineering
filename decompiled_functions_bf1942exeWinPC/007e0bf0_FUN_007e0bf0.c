// Function: FUN_007e0bf0
// Address: 007e0bf0


int __thiscall FUN_007e0bf0(int param_1,undefined4 param_2,int param_3)

{
  float fVar1;
  float *pfVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  
  pfVar2 = (float *)FUN_007eb820();
  fVar1 = *pfVar2;
  if (*(int *)(param_1 + 0xc) == 0) {
    uVar3 = FUN_007ecba0();
    *(undefined4 *)(param_1 + 0xc) = uVar3;
    FUN_007ecdc0(fVar1);
    *(float *)(param_1 + 8) = fVar1;
    iVar4 = FUN_007ecbb0();
    pcVar5 = (char *)(iVar4 + -1 + *(int *)(param_1 + 0xc));
    if (*pcVar5 == '.') {
      *pcVar5 = '\0';
    }
    return (int)*(char *)(*(int *)(param_1 + 0xc) + param_3);
  }
  if (fVar1 == *(float *)(param_1 + 8)) {
    return (int)*(char *)(*(int *)(param_1 + 0xc) + param_3);
  }
  *(float *)(param_1 + 8) = fVar1;
  FUN_007ecdc0(fVar1);
  iVar4 = FUN_007ecbb0();
  if (*(char *)(iVar4 + -1 + *(int *)(param_1 + 0xc)) == '.') {
    *(undefined1 *)(iVar4 + -1 + *(int *)(param_1 + 0xc)) = 0;
  }
  return (int)*(char *)(*(int *)(param_1 + 0xc) + param_3);
}


