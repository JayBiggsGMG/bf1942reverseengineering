/*
 * Program: BF1942_r.exe
 * Function: FUN_00571c0a
 * Entry: 00571c0a
 * Naming: address-based
 */


void FUN_00571c0a(int param_1)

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
    iVar3 = thunk_FUN_0047360f();
    if (iVar3 == 0) {
      thunk_FUN_00482052();
    }
    else {
      uVar4 = thunk_FUN_0047360f();
      uVar5 = thunk_FUN_0047360f();
      if (uVar5 < uVar4) {
        uVar4 = thunk_FUN_0047360f();
        uVar5 = thunk_FUN_004736dc();
        if (uVar5 < uVar4) {
          thunk_FUN_00494f3a(*(undefined4 *)(in_ECX + 4));
          uVar6 = thunk_FUN_0047360f();
          cVar2 = thunk_FUN_0047b131(uVar6);
          if (cVar2 == '\0') {
            return;
          }
          uVar6 = *(undefined4 *)(in_ECX + 4);
          uVar7 = *(undefined4 *)(param_1 + 8);
          iVar3 = *(int *)(param_1 + 4);
        }
        else {
          iVar1 = *(int *)(param_1 + 4);
          iVar3 = thunk_FUN_0047360f();
          iVar3 = iVar1 + iVar3 * 4;
          FUN_0056b09c(iVar1,iVar3,iVar3);
          uVar6 = *(undefined4 *)(in_ECX + 8);
          uVar7 = *(undefined4 *)(param_1 + 8);
        }
        iVar3 = FUN_0056e310(iVar3,uVar7,uVar6);
      }
      else {
        FUN_0056b09c(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_1);
        iVar3 = thunk_FUN_0047360f();
        iVar3 = *(int *)(in_ECX + 4) + iVar3 * 4;
      }
      *(int *)(in_ECX + 8) = iVar3;
    }
  }
  return;
}


