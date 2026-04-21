// Function: FUN_0040e270
// Address: 0040e270


void FUN_0040e270(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = *(int *)(param_1 + 4);
  piVar1 = (int *)FUN_0045baf0(0xf8);
  if (piVar1 != (int *)0x0) {
    piVar1[1] = iVar2;
    *piVar1 = param_1;
    piVar3 = piVar1 + 2;
    for (iVar2 = 0x3c; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar3 = *param_2;
      param_2 = param_2 + 1;
      piVar3 = piVar3 + 1;
    }
  }
  FUN_0040d170(1);
  *(int **)(param_1 + 4) = piVar1;
  *(int **)piVar1[1] = piVar1;
  return;
}


