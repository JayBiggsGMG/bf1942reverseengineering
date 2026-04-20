/*
 * Program: BF1942_r.exe
 * Function: FUN_0063fc7d
 * Entry: 0063fc7d
 * Naming: address-based
 */


void FUN_0063fc7d(int param_1)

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
    iVar3 = FUN_0063e4f4();
    if (iVar3 == 0) {
      FUN_0063f94c();
    }
    else {
      uVar4 = FUN_0063e4f4();
      uVar5 = FUN_0063e4f4();
      if (uVar5 < uVar4) {
        uVar4 = FUN_0063e4f4();
        uVar5 = FUN_0063e4e1();
        if (uVar5 < uVar4) {
          thunk_FUN_00494f3a(*(undefined4 *)(in_ECX + 4));
          uVar6 = FUN_0063e4f4();
          cVar2 = FUN_0063f2c9(uVar6);
          if (cVar2 == '\0') {
            return;
          }
          uVar6 = *(undefined4 *)(in_ECX + 4);
          uVar7 = *(undefined4 *)(param_1 + 8);
          iVar3 = *(int *)(param_1 + 4);
        }
        else {
          iVar1 = *(int *)(param_1 + 4);
          iVar3 = FUN_0063e4f4();
          iVar3 = iVar1 + iVar3 * 8;
          FUN_0063f3e6(iVar1,iVar3,iVar3);
          uVar6 = *(undefined4 *)(in_ECX + 8);
          uVar7 = *(undefined4 *)(param_1 + 8);
        }
        iVar3 = FUN_0063f7f2(iVar3,uVar7,uVar6);
      }
      else {
        FUN_0063f3e6(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_1);
        iVar3 = FUN_0063e4f4();
        iVar3 = *(int *)(in_ECX + 4) + iVar3 * 8;
      }
      *(int *)(in_ECX + 8) = iVar3;
    }
  }
  return;
}


