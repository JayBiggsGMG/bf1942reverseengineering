/*
 * Program: BF1942_r.exe
 * Function: FUN_0090f6e0
 * Entry: 0090f6e0
 * Naming: address-based
 */


void FUN_0090f6e0(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  uint uVar5;
  
  uVar5 = param_3 - param_2 >> 2;
  uVar1 = FUN_0090ed19();
  if (uVar5 != 0) {
    iVar2 = FUN_0090ecd2();
    if (0x3fffffffU - iVar2 < uVar5) {
      FUN_0090ed76();
    }
    else {
      iVar2 = FUN_0090ecd2();
      if (uVar1 < iVar2 + uVar5) {
        if (0x3fffffff - (uVar1 >> 1) < uVar1) {
          uVar1 = 0;
        }
        else {
          uVar1 = uVar1 + (uVar1 >> 1);
        }
        iVar2 = FUN_0090ecd2();
        if (uVar1 < iVar2 + uVar5) {
          iVar2 = FUN_0090ecd2();
          uVar1 = iVar2 + uVar5;
        }
        iVar2 = thunk_FUN_00494e6c();
        FUN_0090f439(*(undefined4 *)(in_ECX + 4));
        FUN_0090f439(param_2);
        FUN_0090f439(param_1);
        iVar3 = FUN_0090ecd2();
        if (*(int *)(in_ECX + 4) != 0) {
          thunk_FUN_00494f3a();
        }
        *(uint *)(in_ECX + 0xc) = uVar1 * 4 + iVar2;
        *(uint *)(in_ECX + 8) = iVar2 + (uVar5 + iVar3) * 4;
        *(int *)(in_ECX + 4) = iVar2;
      }
      else {
        if ((uint)(*(int *)(in_ECX + 8) - param_1 >> 2) < uVar5) {
          FUN_0090f439(param_1);
          FUN_0090f439(param_2 + (*(int *)(in_ECX + 8) - param_1 >> 2) * 4);
          *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + uVar5 * 4;
        }
        else {
          uVar4 = FUN_0090f439(*(int *)(in_ECX + 8) + uVar5 * -4);
          *(undefined4 *)(in_ECX + 8) = uVar4;
          FUN_0090f2cf(param_1);
        }
        FUN_0090f343(param_2);
      }
    }
  }
  return;
}


