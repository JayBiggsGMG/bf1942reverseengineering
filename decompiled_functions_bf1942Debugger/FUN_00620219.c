/*
 * Program: BF1942_r.exe
 * Function: FUN_00620219
 * Entry: 00620219
 * Naming: address-based
 */


void FUN_00620219(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int in_ECX;
  undefined4 uVar6;
  
  if (in_ECX != param_1) {
    iVar2 = FUN_0061bb5d();
    if (iVar2 == 0) {
      FUN_0061fece();
    }
    else {
      uVar3 = FUN_0061bb5d();
      uVar4 = FUN_0061bb5d();
      if (uVar4 < uVar3) {
        uVar3 = FUN_0061bb5d();
        uVar4 = FUN_0061bbc8();
        if (uVar4 < uVar3) {
          FUN_0061faf9(in_ECX,param_1);
          thunk_FUN_00494f3a(*(undefined4 *)(in_ECX + 4));
          uVar5 = FUN_0061bb5d();
          cVar1 = FUN_0061d02e(uVar5);
          if (cVar1 == '\0') {
            return;
          }
          uVar5 = *(undefined4 *)(in_ECX + 4);
          uVar6 = *(undefined4 *)(param_1 + 8);
          iVar2 = *(int *)(param_1 + 4);
        }
        else {
          iVar2 = FUN_0061bb5d();
          iVar2 = iVar2 * 0x10 + *(int *)(param_1 + 4);
          FUN_0061f7d4(*(int *)(param_1 + 4),iVar2,param_1);
          uVar5 = *(undefined4 *)(in_ECX + 8);
          uVar6 = *(undefined4 *)(param_1 + 8);
        }
        iVar2 = FUN_0061fbc6(iVar2,uVar6,uVar5);
      }
      else {
        FUN_0061f7d4(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_1);
        FUN_0061faf9(in_ECX,param_1);
        iVar2 = FUN_0061bb5d();
        iVar2 = iVar2 * 0x10 + *(int *)(in_ECX + 4);
      }
      *(int *)(in_ECX + 8) = iVar2;
    }
  }
  return;
}


