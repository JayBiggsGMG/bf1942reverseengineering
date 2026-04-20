/*
 * Program: BF1942_r.exe
 * Function: FUN_005efe61
 * Entry: 005efe61
 * Naming: address-based
 */


void FUN_005efe61(int param_1,uint param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_2c [10];
  
  puVar5 = local_2c;
  for (iVar4 = 10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *param_3;
    param_3 = param_3 + 1;
    puVar5 = puVar5 + 1;
  }
  uVar1 = FUN_005ef06e();
  if (param_2 != 0) {
    iVar4 = FUN_005ef058();
    if (0x6666666U - iVar4 < param_2) {
      FUN_005ef084();
    }
    else {
      iVar4 = FUN_005ef058();
      if (uVar1 < iVar4 + param_2) {
        if (0x6666666 - (uVar1 >> 1) < uVar1) {
          uVar1 = 0;
        }
        else {
          uVar1 = uVar1 + (uVar1 >> 1);
        }
        iVar4 = FUN_005ef058();
        if (uVar1 < iVar4 + param_2) {
          iVar4 = FUN_005ef058();
          uVar1 = iVar4 + param_2;
        }
        iVar4 = thunk_FUN_00494e6c();
        uVar2 = FUN_005efc3b(*(undefined4 *)(in_ECX + 4));
        FUN_005efdbc(uVar2);
        FUN_005efc3b(param_1);
        iVar3 = FUN_005ef058();
        if (*(int *)(in_ECX + 4) != 0) {
          thunk_FUN_00494f3a();
        }
        *(uint *)(in_ECX + 0xc) = uVar1 * 0x28 + iVar4;
        *(uint *)(in_ECX + 8) = iVar4 + (param_2 + iVar3) * 0x28;
        *(int *)(in_ECX + 4) = iVar4;
      }
      else {
        if ((uint)((*(int *)(in_ECX + 8) - param_1) / 0x28) < param_2) {
          FUN_005efc3b(param_1);
          FUN_005efdbc(*(undefined4 *)(in_ECX + 8));
          *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x28;
        }
        else {
          uVar2 = FUN_005efc3b(*(int *)(in_ECX + 8) + param_2 * -0x28);
          *(undefined4 *)(in_ECX + 8) = uVar2;
          FUN_005ef890(param_1);
        }
        FUN_005ef41d();
      }
    }
  }
  return;
}


