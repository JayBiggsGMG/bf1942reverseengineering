// Function: FUN_00617fb0
// Address: 00617fb0


void FUN_00617fb0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = (**(code **)(*DAT_0097d764 + 0x28))();
  piVar1 = *(int **)(iVar4 + 4);
  piVar2 = (int *)*piVar1;
  while (piVar2 != piVar1) {
    iVar3 = piVar2[4];
    if (*(int *)(iVar3 + 0x4c) == param_1) {
      FUN_00617bb0(iVar3);
    }
    FUN_00742f70();
    piVar1 = *(int **)(iVar4 + 4);
  }
  return;
}


