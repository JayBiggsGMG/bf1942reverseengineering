/*
 * Program: BF1942_r.exe
 * Function: FUN_00567f7c
 * Entry: 00567f7c
 * Naming: address-based
 */


void FUN_00567f7c(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  uint uVar5;
  
  uVar5 = param_3 - param_2 >> 2;
  uVar1 = FUN_0056661b();
  if (uVar5 != 0) {
    iVar2 = FUN_0056662e();
    if (0x3fffffffU - iVar2 < uVar5) {
      thunk_FUN_004aa39b();
    }
    else {
      iVar2 = FUN_0056662e();
      if (uVar1 < iVar2 + uVar5) {
        if (0x3fffffff - (uVar1 >> 1) < uVar1) {
          uVar1 = 0;
        }
        else {
          uVar1 = uVar1 + (uVar1 >> 1);
        }
        iVar2 = FUN_0056662e();
        if (uVar1 < iVar2 + uVar5) {
          iVar2 = FUN_0056662e();
          uVar1 = iVar2 + uVar5;
        }
        iVar2 = thunk_FUN_00494e6c();
        FUN_005675ba(*(undefined4 *)(in_ECX + 4));
        FUN_005675da(param_2);
        FUN_005675ba(param_1);
        iVar3 = FUN_0056662e();
        if (*(int *)(in_ECX + 4) != 0) {
          thunk_FUN_00494f3a();
        }
        *(uint *)(in_ECX + 0xc) = uVar1 * 4 + iVar2;
        *(uint *)(in_ECX + 8) = iVar2 + (uVar5 + iVar3) * 4;
        *(int *)(in_ECX + 4) = iVar2;
      }
      else {
        if ((uint)(*(int *)(in_ECX + 8) - param_1 >> 2) < uVar5) {
          FUN_005675ba(param_1);
          FUN_005675da(param_2 + (*(int *)(in_ECX + 8) - param_1 >> 2) * 4);
          *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + uVar5 * 4;
        }
        else {
          uVar4 = FUN_005675ba(*(int *)(in_ECX + 8) + uVar5 * -4);
          *(undefined4 *)(in_ECX + 8) = uVar4;
          FUN_005670f8(param_1);
        }
        FUN_005675f4(param_2);
      }
    }
  }
  return;
}


