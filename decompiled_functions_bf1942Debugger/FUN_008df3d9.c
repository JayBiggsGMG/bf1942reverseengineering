/*
 * Program: BF1942_r.exe
 * Function: FUN_008df3d9
 * Entry: 008df3d9
 * Naming: address-based
 */


void FUN_008df3d9(int param_1,int *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = *param_2;
  iVar4 = 0;
  iVar5 = iVar3;
  if (iVar3 != 0) {
    do {
      iVar3 = iVar5;
      if (*(int *)(param_1 + 0x1c) < *(int *)(iVar5 + 0x1c)) break;
      if (*(int *)(iVar5 + 0x1c) == *(int *)(param_1 + 0x1c)) {
        iVar2 = FUN_008def2d();
        if (iVar2 != 0) break;
      }
      iVar3 = *(int *)(iVar5 + 0x24);
      iVar4 = iVar5;
      iVar5 = iVar3;
    } while (iVar3 != 0);
    if (iVar4 != 0) {
      *(int *)(iVar4 + 0x24) = param_1;
      goto LAB_008df420;
    }
  }
  *param_2 = param_1;
LAB_008df420:
  if (iVar3 != 0) {
    *(int *)(iVar3 + 0x20) = param_1;
  }
  *(int *)(param_1 + 0x20) = iVar4;
  *(int *)(param_1 + 0x24) = iVar3;
  iVar3 = FUN_008dec3f(param_1);
  piVar1 = (int *)(param_3 + iVar3 * 4);
  *(int *)(param_1 + 0x28) = *piVar1;
  *piVar1 = param_1;
  return;
}


