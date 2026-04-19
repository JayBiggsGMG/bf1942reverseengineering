// Function: FUN_006a6b80
// Address: 006a6b80


void __fastcall FUN_006a6b80(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = (**(code **)(*DAT_0095f8d4 + 0x90))();
  iVar5 = *(int *)(iVar3 + 4);
  iVar4 = FUN_0045ce60();
  if ((((*(int *)(param_1 + 0x104) == 0) && (*(int *)(iVar3 + 8) != 0)) &&
      (iVar1 = *(int *)(*(int *)(iVar5 + 4) + 8), iVar4 != 0)) &&
     (*(int *)(iVar1 + 0x144) == *(int *)(iVar4 + 0xac))) {
    *(undefined4 *)(param_1 + 0x104) = *(undefined4 *)(iVar1 + 0x48);
    FUN_006a66b0(0);
    return;
  }
  if (*(int *)(iVar3 + 8) != 1) {
    piVar2 = *(int **)(iVar3 + 4);
    do {
      iVar3 = iVar5;
      if (piVar2 == (int *)0x0) {
        iVar5 = 0;
      }
      else {
        iVar5 = *piVar2;
      }
      if (iVar3 == iVar5) {
        return;
      }
      iVar5 = *(int *)(iVar3 + 4);
    } while (((iVar4 == 0) || (*(int *)(*(int *)(iVar5 + 8) + 0x144) != *(int *)(iVar4 + 0xac))) ||
            (*(int *)(*(int *)(iVar5 + 8) + 0x48) != *(int *)(param_1 + 0x104)));
    if (piVar2 == (int *)0x0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *piVar2;
    }
    if (*(int *)(iVar3 + 4) == iVar5) {
      iVar5 = piVar2[1];
    }
    else {
      iVar5 = *(int *)(*(int *)(iVar3 + 4) + 4);
    }
    *(undefined4 *)(param_1 + 0x104) = *(undefined4 *)(*(int *)(iVar5 + 8) + 0x48);
    FUN_006a66b0(0);
  }
  return;
}


