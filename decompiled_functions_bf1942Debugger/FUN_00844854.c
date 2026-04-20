/*
 * Program: BF1942_r.exe
 * Function: FUN_00844854
 * Entry: 00844854
 * Naming: address-based
 */


void FUN_00844854(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int in_ECX;
  
  FUN_0083e9d3();
  uVar1 = FUN_00835386();
  if (param_2 != 0) {
    iVar2 = FUN_00834b0b();
    if (0x15555555U - iVar2 < param_2) {
      FUN_0083539c();
    }
    else {
      iVar2 = FUN_00834b0b();
      if (uVar1 < iVar2 + param_2) {
        if (0x15555555 - (uVar1 >> 1) < uVar1) {
          uVar1 = 0;
        }
        else {
          uVar1 = uVar1 + (uVar1 >> 1);
        }
        iVar2 = FUN_00834b0b();
        if (uVar1 < iVar2 + param_2) {
          iVar2 = FUN_00834b0b();
          uVar1 = iVar2 + param_2;
        }
        iVar2 = thunk_FUN_00494e6c();
        uVar3 = FUN_0084402c(*(undefined4 *)(in_ECX + 4));
        FUN_0084463e(uVar3);
        FUN_0084402c(param_1);
        iVar4 = FUN_00834b0b();
        if (*(int *)(in_ECX + 4) != 0) {
          FUN_0084093f();
          thunk_FUN_00494f3a();
        }
        *(uint *)(in_ECX + 0xc) = uVar1 * 0xc + iVar2;
        *(uint *)(in_ECX + 8) = iVar2 + (param_2 + iVar4) * 0xc;
        *(int *)(in_ECX + 4) = iVar2;
      }
      else {
        if ((uint)((*(int *)(in_ECX + 8) - param_1) / 0xc) < param_2) {
          FUN_0084402c(param_1);
          FUN_0084463e(*(undefined4 *)(in_ECX + 8));
          *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0xc;
        }
        else {
          uVar3 = FUN_0084402c(*(int *)(in_ECX + 8) + param_2 * -0xc);
          *(undefined4 *)(in_ECX + 8) = uVar3;
          FUN_008415d8(param_1);
        }
        FUN_008415b8();
      }
    }
  }
  FUN_00838a06();
  return;
}


