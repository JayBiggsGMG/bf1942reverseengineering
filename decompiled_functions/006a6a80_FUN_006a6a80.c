// Function: FUN_006a6a80
// Address: 006a6a80


void __fastcall FUN_006a6a80(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar2 = (**(code **)(*DAT_0095f8d4 + 0x90))();
  if (*(undefined4 **)(iVar2 + 4) == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)**(undefined4 **)(iVar2 + 4);
  }
  iVar3 = FUN_0045ce60();
  if ((((*(int *)(param_1 + 0x104) == 0) && (*(int *)(iVar2 + 8) != 0)) && (iVar3 != 0)) &&
     (*(int *)(piVar4[2] + 0x144) == *(int *)(iVar3 + 0xac))) {
    *(undefined4 *)(param_1 + 0x104) = *(undefined4 *)(piVar4[2] + 0x48);
    FUN_006a66b0(0);
    return;
  }
  if ((*(int *)(iVar2 + 8) != 1) && (piVar1 = *(int **)(iVar2 + 4), piVar4 != piVar1)) {
    while ((iVar3 == 0 ||
           ((*(int *)(piVar4[2] + 0x144) != *(int *)(iVar3 + 0xac) ||
            (*(int *)(piVar4[2] + 0x48) != *(int *)(param_1 + 0x104)))))) {
      piVar4 = (int *)*piVar4;
      if (piVar4 == piVar1) {
        return;
      }
    }
    if ((int *)*piVar4 == piVar1) {
      if (piVar1 == (int *)0x0) {
        *(undefined4 *)(param_1 + 0x104) = *(undefined4 *)(iRam00000008 + 0x48);
        FUN_006a66b0(0);
        return;
      }
      *(undefined4 *)(param_1 + 0x104) = *(undefined4 *)(*(int *)(*piVar1 + 8) + 0x48);
      FUN_006a66b0(0);
      return;
    }
    *(undefined4 *)(param_1 + 0x104) = *(undefined4 *)(((int *)*piVar4)[2] + 0x48);
    FUN_006a66b0(0);
  }
  return;
}


