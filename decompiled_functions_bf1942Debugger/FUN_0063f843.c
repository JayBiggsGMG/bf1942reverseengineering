/*
 * Program: BF1942_r.exe
 * Function: FUN_0063f843
 * Entry: 0063f843
 * Naming: address-based
 */


void FUN_0063f843(int param_1)

{
  int iVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int in_ECX;
  undefined4 uVar7;
  
  if (in_ECX != param_1) {
    iVar3 = FUN_0050cb7f();
    if (iVar3 == 0) {
      FUN_004dd382();
    }
    else {
      uVar4 = FUN_0050cb7f();
      uVar5 = FUN_0050cb7f();
      if (uVar5 < uVar4) {
        uVar4 = FUN_0050cb7f();
        uVar5 = FUN_0050cb6c();
        if (uVar5 < uVar4) {
          thunk_FUN_00494f3a(*(undefined4 *)(in_ECX + 4));
          uVar6 = FUN_0050cb7f();
          cVar2 = FUN_004daa00(uVar6);
          if (cVar2 == '\0') {
            return;
          }
          uVar6 = *(undefined4 *)(in_ECX + 4);
          uVar7 = *(undefined4 *)(param_1 + 8);
          iVar3 = *(int *)(param_1 + 4);
        }
        else {
          iVar1 = *(int *)(param_1 + 4);
          iVar3 = FUN_0050cb7f();
          iVar3 = iVar1 + iVar3 * 4;
          FUN_0063f0e0(iVar1,iVar3,iVar3);
          uVar6 = *(undefined4 *)(in_ECX + 8);
          uVar7 = *(undefined4 *)(param_1 + 8);
        }
        iVar3 = FUN_0063f465(iVar3,uVar7,uVar6);
      }
      else {
        FUN_0063f0e0(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_1);
        iVar3 = FUN_0050cb7f();
        iVar3 = *(int *)(in_ECX + 4) + iVar3 * 4;
      }
      *(int *)(in_ECX + 8) = iVar3;
    }
  }
  return;
}


