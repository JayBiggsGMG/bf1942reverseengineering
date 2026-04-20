/*
 * Program: BF1942_r.exe
 * Function: FUN_006d1d48
 * Entry: 006d1d48
 * Naming: address-based
 */


void FUN_006d1d48(int param_1)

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
    iVar3 = FUN_0063137b();
    if (iVar3 == 0) {
      FUN_006d1972();
    }
    else {
      uVar4 = FUN_0063137b();
      uVar5 = FUN_0063137b();
      if (uVar5 < uVar4) {
        uVar4 = FUN_0063137b();
        uVar5 = FUN_006d130b();
        if (uVar5 < uVar4) {
          thunk_FUN_00494f3a(*(undefined4 *)(in_ECX + 4));
          uVar6 = FUN_0063137b();
          cVar2 = FUN_006d16df(uVar6);
          if (cVar2 == '\0') {
            return;
          }
          uVar6 = *(undefined4 *)(in_ECX + 4);
          uVar7 = *(undefined4 *)(param_1 + 8);
          iVar3 = *(int *)(param_1 + 4);
        }
        else {
          iVar1 = *(int *)(param_1 + 4);
          iVar3 = FUN_0063137b();
          iVar3 = iVar1 + iVar3 * 0x12;
          FUN_006d182f(iVar1,iVar3,iVar3);
          uVar6 = *(undefined4 *)(in_ECX + 8);
          uVar7 = *(undefined4 *)(param_1 + 8);
        }
        iVar3 = FUN_006d1a1c(iVar3,uVar7,uVar6);
      }
      else {
        FUN_006d182f(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),param_1);
        iVar3 = FUN_0063137b();
        iVar3 = *(int *)(in_ECX + 4) + iVar3 * 0x12;
      }
      *(int *)(in_ECX + 8) = iVar3;
    }
  }
  return;
}


