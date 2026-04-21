// Function: FUN_007e0ce0
// Address: 007e0ce0


int __thiscall FUN_007e0ce0(int param_1,undefined4 param_2,int param_3)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  
  iVar2 = FUN_007eb820();
  fVar1 = *(float *)(iVar2 + 4);
  if (*(int *)(param_1 + 0xc) == 0) {
    uVar3 = FUN_007ecba0();
    *(undefined4 *)(param_1 + 0xc) = uVar3;
    FUN_007ecdc0(fVar1);
    *(float *)(param_1 + 8) = fVar1;
    iVar2 = FUN_007ecbb0();
    pcVar4 = (char *)(iVar2 + -1 + *(int *)(param_1 + 0xc));
    if (*pcVar4 == '.') {
      *pcVar4 = '\0';
    }
    return (int)*(char *)(*(int *)(param_1 + 0xc) + param_3);
  }
  if (fVar1 == *(float *)(param_1 + 8)) {
    return (int)*(char *)(*(int *)(param_1 + 0xc) + param_3);
  }
  *(float *)(param_1 + 8) = fVar1;
  FUN_007ecdc0(fVar1);
  iVar2 = FUN_007ecbb0();
  if (*(char *)(iVar2 + -1 + *(int *)(param_1 + 0xc)) == '.') {
    *(undefined1 *)(iVar2 + -1 + *(int *)(param_1 + 0xc)) = 0;
  }
  return (int)*(char *)(*(int *)(param_1 + 0xc) + param_3);
}


