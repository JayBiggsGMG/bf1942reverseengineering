/*
 * Program: BF1942_r.exe
 * Function: FUN_00713f54
 * Entry: 00713f54
 * Naming: address-based
 */


void FUN_00713f54(int param_1,uint param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_48 [17];
  
  puVar5 = local_48;
  for (iVar4 = 0x11; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *param_3;
    param_3 = param_3 + 1;
    puVar5 = puVar5 + 1;
  }
  uVar1 = FUN_00713097();
  if (param_2 != 0) {
    iVar4 = FUN_007130ad();
    if (0x3c3c3c3U - iVar4 < param_2) {
      FUN_007130c3();
    }
    else {
      iVar4 = FUN_007130ad();
      if (uVar1 < iVar4 + param_2) {
        if (0x3c3c3c3 - (uVar1 >> 1) < uVar1) {
          uVar1 = 0;
        }
        else {
          uVar1 = uVar1 + (uVar1 >> 1);
        }
        iVar4 = FUN_007130ad();
        if (uVar1 < iVar4 + param_2) {
          iVar4 = FUN_007130ad();
          uVar1 = iVar4 + param_2;
        }
        iVar4 = thunk_FUN_00494e6c();
        uVar2 = FUN_00713944(*(undefined4 *)(in_ECX + 4));
        FUN_00713f00(uVar2);
        FUN_00713944(param_1);
        iVar3 = FUN_007130ad();
        if (*(int *)(in_ECX + 4) != 0) {
          thunk_FUN_00494f3a();
        }
        *(uint *)(in_ECX + 0xc) = uVar1 * 0x44 + iVar4;
        *(uint *)(in_ECX + 8) = (param_2 + iVar3) * 0x44 + iVar4;
        *(int *)(in_ECX + 4) = iVar4;
      }
      else {
        if ((uint)((*(int *)(in_ECX + 8) - param_1) / 0x44) < param_2) {
          FUN_00713944(param_1);
          FUN_00713f00(*(undefined4 *)(in_ECX + 8));
          *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 0x44;
        }
        else {
          uVar2 = FUN_00713944(*(int *)(in_ECX + 8) + param_2 * -0x44);
          *(undefined4 *)(in_ECX + 8) = uVar2;
          FUN_00713434(param_1);
        }
        FUN_007132bb();
      }
    }
  }
  return;
}


