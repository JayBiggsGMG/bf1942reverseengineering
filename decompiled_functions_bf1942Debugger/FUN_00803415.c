/*
 * Program: BF1942_r.exe
 * Function: FUN_00803415
 * Entry: 00803415
 * Naming: address-based
 */


void FUN_00803415(int param_1)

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
    iVar3 = FUN_007ff672();
    if (iVar3 == 0) {
      FUN_008025a4();
    }
    else {
      uVar4 = FUN_007ff672();
      uVar5 = FUN_007ff672();
      if (uVar5 < uVar4) {
        uVar4 = FUN_007ff672();
        uVar5 = FUN_007ff6ed();
        if (uVar5 < uVar4) {
          thunk_FUN_00494f3a(*(undefined4 *)(in_ECX + 4));
          uVar6 = FUN_007ff672();
          cVar2 = FUN_008008a6(uVar6);
          if (cVar2 == '\0') {
            return;
          }
          uVar6 = *(undefined4 *)(in_ECX + 4);
          uVar7 = *(undefined4 *)(param_1 + 8);
          iVar3 = *(int *)(param_1 + 4);
        }
        else {
          iVar1 = *(int *)(param_1 + 4);
          iVar3 = FUN_007ff672();
          iVar3 = iVar1 + iVar3 * 4;
          FUN_008005ff(iVar1,iVar3,iVar3);
          uVar6 = *(undefined4 *)(in_ECX + 8);
          uVar7 = *(undefined4 *)(param_1 + 8);
        }
        iVar3 = FUN_00801ba2(iVar3,uVar7,uVar6);
      }
      else {
        FUN_008005ff(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_1);
        iVar3 = FUN_007ff672();
        iVar3 = *(int *)(in_ECX + 4) + iVar3 * 4;
      }
      *(int *)(in_ECX + 8) = iVar3;
    }
  }
  return;
}


