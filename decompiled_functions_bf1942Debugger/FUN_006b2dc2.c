/*
 * Program: BF1942_r.exe
 * Function: FUN_006b2dc2
 * Entry: 006b2dc2
 * Naming: address-based
 */


void FUN_006b2dc2(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int in_ECX;
  undefined4 uVar6;
  
  if (in_ECX != param_1) {
    iVar2 = FUN_006ae730();
    if (iVar2 == 0) {
      FUN_006b1de2();
    }
    else {
      uVar3 = FUN_006ae730();
      uVar4 = FUN_006ae730();
      if (uVar4 < uVar3) {
        uVar3 = FUN_006ae730();
        uVar4 = FUN_006ae71a();
        if (uVar4 < uVar3) {
          FUN_006b07a4(in_ECX,param_1);
          thunk_FUN_00494f3a(*(undefined4 *)(in_ECX + 4));
          uVar5 = FUN_006ae730();
          cVar1 = FUN_006b0076(uVar5);
          if (cVar1 == '\0') {
            return;
          }
          uVar5 = *(undefined4 *)(in_ECX + 4);
          uVar6 = *(undefined4 *)(param_1 + 8);
          iVar2 = *(int *)(param_1 + 4);
        }
        else {
          iVar2 = FUN_006ae730();
          iVar2 = iVar2 * 0x38 + *(int *)(param_1 + 4);
          FUN_006af3b4(*(int *)(param_1 + 4),iVar2,param_1);
          uVar5 = *(undefined4 *)(in_ECX + 8);
          uVar6 = *(undefined4 *)(param_1 + 8);
        }
        iVar2 = FUN_006b1b98(iVar2,uVar6,uVar5);
      }
      else {
        FUN_006af3b4(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_1);
        FUN_006b07a4(in_ECX,param_1);
        iVar2 = FUN_006ae730();
        iVar2 = iVar2 * 0x38 + *(int *)(in_ECX + 4);
      }
      *(int *)(in_ECX + 8) = iVar2;
    }
  }
  return;
}


