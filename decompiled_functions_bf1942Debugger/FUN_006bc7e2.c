/*
 * Program: BF1942_r.exe
 * Function: FUN_006bc7e2
 * Entry: 006bc7e2
 * Naming: address-based
 */


void FUN_006bc7e2(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int in_ECX;
  undefined4 uVar6;
  
  if (in_ECX != param_1) {
    iVar2 = FUN_006bb37e();
    if (iVar2 == 0) {
      FUN_006bc514();
    }
    else {
      uVar3 = FUN_006bb37e();
      uVar4 = FUN_006bb37e();
      if (uVar4 < uVar3) {
        uVar3 = FUN_006bb37e();
        uVar4 = FUN_006bb39a();
        if (uVar4 < uVar3) {
          thunk_FUN_00494f3a(*(undefined4 *)(in_ECX + 4));
          uVar5 = FUN_006bb37e();
          cVar1 = FUN_006bbb57(uVar5);
          if (cVar1 == '\0') {
            return;
          }
          uVar5 = *(undefined4 *)(in_ECX + 4);
          uVar6 = *(undefined4 *)(param_1 + 8);
          iVar2 = *(int *)(param_1 + 4);
        }
        else {
          iVar2 = FUN_006bb37e();
          iVar2 = iVar2 * 0x3c + *(int *)(param_1 + 4);
          FUN_006bbc5e(*(int *)(param_1 + 4),iVar2,param_1);
          uVar5 = *(undefined4 *)(in_ECX + 8);
          uVar6 = *(undefined4 *)(param_1 + 8);
        }
        iVar2 = FUN_006bc31a(iVar2,uVar6,uVar5);
      }
      else {
        FUN_006bbc5e(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_1);
        iVar2 = FUN_006bb37e();
        iVar2 = iVar2 * 0x3c + *(int *)(in_ECX + 4);
      }
      *(int *)(in_ECX + 8) = iVar2;
    }
  }
  return;
}


