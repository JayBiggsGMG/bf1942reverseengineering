/*
 * Program: BF1942_r.exe
 * Function: FUN_00639e21
 * Entry: 00639e21
 * Naming: address-based
 */


void FUN_00639e21(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int in_ECX;
  undefined4 uVar6;
  
  if (in_ECX != param_1) {
    iVar2 = FUN_006313d7();
    if (iVar2 == 0) {
      FUN_00639ad2();
    }
    else {
      uVar3 = FUN_006313d7();
      uVar4 = FUN_006313d7();
      if (uVar4 < uVar3) {
        uVar3 = FUN_006313d7();
        uVar4 = FUN_00631a93();
        if (uVar4 < uVar3) {
          FUN_00639620(in_ECX,param_1);
          thunk_FUN_00494f3a(*(undefined4 *)(in_ECX + 4));
          uVar5 = FUN_006313d7();
          cVar1 = FUN_00633ba3(uVar5);
          if (cVar1 == '\0') {
            return;
          }
          uVar5 = *(undefined4 *)(in_ECX + 4);
          uVar6 = *(undefined4 *)(param_1 + 8);
          iVar2 = *(int *)(param_1 + 4);
        }
        else {
          iVar2 = FUN_006313d7();
          iVar2 = iVar2 * 0x98 + *(int *)(param_1 + 4);
          FUN_00636ed7(*(int *)(param_1 + 4),iVar2,param_1);
          uVar5 = *(undefined4 *)(in_ECX + 8);
          uVar6 = *(undefined4 *)(param_1 + 8);
        }
        iVar2 = FUN_006399eb(iVar2,uVar6,uVar5);
      }
      else {
        FUN_00636ed7(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_1);
        FUN_00639620(in_ECX,param_1);
        iVar2 = FUN_006313d7();
        iVar2 = iVar2 * 0x98 + *(int *)(in_ECX + 4);
      }
      *(int *)(in_ECX + 8) = iVar2;
    }
  }
  return;
}


