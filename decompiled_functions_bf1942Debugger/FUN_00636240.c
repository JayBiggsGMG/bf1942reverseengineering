/*
 * Program: BF1942_r.exe
 * Function: FUN_00636240
 * Entry: 00636240
 * Naming: address-based
 */


void FUN_00636240(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int in_ECX;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  if (in_ECX != param_1) {
    iVar5 = *(int *)(param_1 + 4);
    if ((iVar5 == 0) || (uVar4 = *(int *)(param_1 + 8) - iVar5 >> 1, uVar4 == 0)) {
      FUN_00635345();
    }
    else {
      iVar3 = *(int *)(in_ECX + 4);
      if (iVar3 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(int *)(in_ECX + 8) - iVar3 >> 1;
      }
      if (uVar2 < uVar4) {
        if (iVar3 == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = *(int *)(in_ECX + 0xc) - iVar3 >> 1;
        }
        if (uVar2 < uVar4) {
          thunk_FUN_00494f3a(iVar3);
          if (*(int *)(param_1 + 4) == 0) {
            iVar5 = 0;
          }
          else {
            iVar5 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 1;
          }
          cVar1 = FUN_0063275e(iVar5);
          if (cVar1 == '\0') {
            return;
          }
          uVar7 = *(undefined4 *)(in_ECX + 4);
          uVar6 = *(undefined4 *)(param_1 + 8);
          iVar3 = *(int *)(param_1 + 4);
        }
        else {
          if (iVar3 == 0) {
            iVar3 = 0;
          }
          else {
            iVar3 = *(int *)(in_ECX + 8) - iVar3 >> 1;
          }
          iVar3 = iVar5 + iVar3 * 2;
          FUN_00633062(iVar5,iVar3,param_1);
          uVar7 = *(undefined4 *)(in_ECX + 8);
          uVar6 = *(undefined4 *)(param_1 + 8);
        }
        iVar5 = FUN_00634503(iVar3,uVar6,uVar7);
      }
      else {
        FUN_00633062(iVar5,*(undefined4 *)(param_1 + 8),param_1);
        if (*(int *)(param_1 + 4) == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 1;
        }
        iVar5 = *(int *)(in_ECX + 4) + iVar5 * 2;
      }
      *(int *)(in_ECX + 8) = iVar5;
    }
  }
  return;
}


