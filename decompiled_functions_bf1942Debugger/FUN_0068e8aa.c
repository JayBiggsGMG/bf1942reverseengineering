/*
 * Program: BF1942_r.exe
 * Function: FUN_0068e8aa
 * Entry: 0068e8aa
 * Naming: address-based
 */


void FUN_0068e8aa(int param_1)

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
    iVar3 = FUN_0068ba23();
    if (iVar3 == 0) {
      FUN_0068d987();
    }
    else {
      uVar4 = FUN_0068ba23();
      uVar5 = FUN_0068ba23();
      if (uVar5 < uVar4) {
        uVar4 = FUN_0068ba23();
        uVar5 = FUN_0068bab2();
        if (uVar5 < uVar4) {
          thunk_FUN_00494f3a(*(undefined4 *)(in_ECX + 4));
          uVar6 = FUN_0068ba23();
          cVar2 = FUN_0068c9ee(uVar6);
          if (cVar2 == '\0') {
            return;
          }
          uVar6 = *(undefined4 *)(in_ECX + 4);
          uVar7 = *(undefined4 *)(param_1 + 8);
          iVar3 = *(int *)(param_1 + 4);
        }
        else {
          iVar1 = *(int *)(param_1 + 4);
          iVar3 = FUN_0068ba23();
          iVar3 = iVar1 + iVar3 * 4;
          FUN_0068c60e(iVar1,iVar3,iVar3);
          uVar6 = *(undefined4 *)(in_ECX + 8);
          uVar7 = *(undefined4 *)(param_1 + 8);
        }
        iVar3 = FUN_0068d521(iVar3,uVar7,uVar6);
      }
      else {
        FUN_0068c60e(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_1);
        iVar3 = FUN_0068ba23();
        iVar3 = *(int *)(in_ECX + 4) + iVar3 * 4;
      }
      *(int *)(in_ECX + 8) = iVar3;
    }
  }
  return;
}


