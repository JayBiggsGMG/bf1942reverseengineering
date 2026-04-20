/*
 * Program: BF1942_r.exe
 * Function: FUN_006b2c89
 * Entry: 006b2c89
 * Naming: address-based
 */


void FUN_006b2c89(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int in_ECX;
  undefined4 uVar6;
  
  if (in_ECX != param_1) {
    iVar2 = FUN_006ae5e0();
    if (iVar2 == 0) {
      FUN_006b1d7a();
    }
    else {
      uVar3 = FUN_006ae5e0();
      uVar4 = FUN_006ae5e0();
      if (uVar4 < uVar3) {
        uVar3 = FUN_006ae5e0();
        uVar4 = FUN_006ae6c4();
        if (uVar4 < uVar3) {
          FUN_006b0763(in_ECX,param_1);
          thunk_FUN_00494f3a(*(undefined4 *)(in_ECX + 4));
          uVar5 = FUN_006ae5e0();
          cVar1 = FUN_006b002d(uVar5);
          if (cVar1 == '\0') {
            return;
          }
          uVar5 = *(undefined4 *)(in_ECX + 4);
          uVar6 = *(undefined4 *)(param_1 + 8);
          iVar2 = *(int *)(param_1 + 4);
        }
        else {
          iVar2 = FUN_006ae5e0();
          iVar2 = iVar2 * 0x20 + *(int *)(param_1 + 4);
          FUN_006b02a6(*(int *)(param_1 + 4),iVar2,param_1);
          uVar5 = *(undefined4 *)(in_ECX + 8);
          uVar6 = *(undefined4 *)(param_1 + 8);
        }
        iVar2 = FUN_006b1b7e(iVar2,uVar6,uVar5);
      }
      else {
        FUN_006b02a6(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_1);
        FUN_006b0763(in_ECX,param_1);
        iVar2 = FUN_006ae5e0();
        iVar2 = iVar2 * 0x20 + *(int *)(in_ECX + 4);
      }
      *(int *)(in_ECX + 8) = iVar2;
    }
  }
  return;
}


