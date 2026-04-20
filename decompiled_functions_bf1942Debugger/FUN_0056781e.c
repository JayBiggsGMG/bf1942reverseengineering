/*
 * Program: BF1942_r.exe
 * Function: FUN_0056781e
 * Entry: 0056781e
 * Naming: address-based
 */


void FUN_0056781e(undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int in_ECX;
  
  uVar3 = *param_3;
  uVar1 = FUN_0056661b();
  if (param_2 != 0) {
    iVar2 = FUN_0056662e();
    if (0x3fffffffU - iVar2 < param_2) {
      thunk_FUN_004aa39b();
    }
    else {
      iVar2 = FUN_0056662e();
      if (uVar1 < iVar2 + param_2) {
        if (0x3fffffff - (uVar1 >> 1) < uVar1) {
          uVar1 = 0;
        }
        else {
          uVar1 = uVar1 + (uVar1 >> 1);
        }
        iVar2 = FUN_0056662e();
        if (uVar1 < iVar2 + param_2) {
          iVar2 = FUN_0056662e();
          uVar1 = iVar2 + param_2;
        }
        iVar2 = thunk_FUN_00494e6c();
        uVar3 = FUN_005675ba(*(undefined4 *)(in_ECX + 4));
        FUN_005677a0(uVar3);
        FUN_005675ba(param_1);
        iVar4 = FUN_0056662e();
        if (*(int *)(in_ECX + 4) != 0) {
          thunk_FUN_00494f3a();
        }
        *(uint *)(in_ECX + 0xc) = uVar1 * 4 + iVar2;
        *(uint *)(in_ECX + 8) = iVar2 + (param_2 + iVar4) * 4;
        *(int *)(in_ECX + 4) = iVar2;
      }
      else if ((uint)(*(int *)(in_ECX + 8) - (int)param_1 >> 2) < param_2) {
        FUN_005675ba(param_1);
        FUN_005677a0(*(undefined4 *)(in_ECX + 8));
        *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 4;
        iVar2 = *(int *)(in_ECX + 8);
        for (; param_1 != (undefined4 *)(iVar2 + param_2 * -4); param_1 = param_1 + 1) {
          *param_1 = uVar3;
        }
      }
      else {
        uVar5 = FUN_005675ba(*(int *)(in_ECX + 8) + param_2 * -4);
        *(undefined4 *)(in_ECX + 8) = uVar5;
        FUN_005670f8(param_1);
        puVar6 = param_1 + param_2;
        for (; param_1 != puVar6; param_1 = param_1 + 1) {
          *param_1 = uVar3;
        }
      }
    }
  }
  return;
}


