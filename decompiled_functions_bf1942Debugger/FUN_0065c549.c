/*
 * Program: BF1942_r.exe
 * Function: FUN_0065c549
 * Entry: 0065c549
 * Naming: address-based
 */


void FUN_0065c549(uint param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int in_ECX;
  undefined4 uVar5;
  
  if (in_ECX != param_1) {
    if ((*(int *)(param_1 + 4) == 0) ||
       (uVar2 = (*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x50, uVar2 == 0)) {
      FUN_00658e5b();
    }
    else {
      iVar4 = *(int *)(in_ECX + 4);
      if (iVar4 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = (*(int *)(in_ECX + 8) - iVar4) / 0x50;
      }
      if (uVar3 < uVar2) {
        if (iVar4 == 0) {
          uVar3 = 0;
        }
        else {
          uVar3 = (*(int *)(in_ECX + 0xc) - iVar4) / 0x50;
        }
        if (uVar3 < uVar2) {
          FUN_0064feff(in_ECX,uVar2);
          thunk_FUN_00494f3a(*(undefined4 *)(in_ECX + 4));
          if (*(int *)(param_1 + 4) == 0) {
            iVar4 = 0;
          }
          else {
            iVar4 = (*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x50;
          }
          cVar1 = FUN_0065c415(iVar4);
          if (cVar1 == '\0') {
            return;
          }
          uVar5 = *(undefined4 *)(param_1 + 8);
          uVar3 = *(uint *)(param_1 + 4);
          param_1 = uVar2;
        }
        else {
          if (iVar4 == 0) {
            iVar4 = 0;
          }
          else {
            iVar4 = (*(int *)(in_ECX + 8) - iVar4) / 0x50;
          }
          uVar2 = *(uint *)(param_1 + 4);
          uVar3 = iVar4 * 0x50 + uVar2;
          for (; uVar2 != uVar3; uVar2 = uVar2 + 0x50) {
            FUN_00631eb1(uVar2);
          }
          uVar5 = *(undefined4 *)(param_1 + 8);
          param_1 = uVar2;
        }
        iVar4 = FUN_0065c6bf(uVar3,uVar5,param_1);
      }
      else {
        FUN_0065c69a(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),uVar2);
        FUN_0064feff(in_ECX,uVar2);
        if (*(int *)(param_1 + 4) == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = (*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x50;
        }
        iVar4 = iVar4 * 0x50 + *(int *)(in_ECX + 4);
      }
      *(int *)(in_ECX + 8) = iVar4;
    }
  }
  return;
}


