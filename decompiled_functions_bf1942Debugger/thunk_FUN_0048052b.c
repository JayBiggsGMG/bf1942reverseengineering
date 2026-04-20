/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_0048052b
 * Entry: 00408a2b
 * Naming: address-based
 */


void thunk_FUN_0048052b(undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int in_ECX;
  
  uVar3 = *param_3;
  uVar1 = thunk_FUN_004736dc();
  if (param_2 != 0) {
    iVar2 = thunk_FUN_0047360f();
    if (0x3fffffffU - iVar2 < param_2) {
      thunk_FUN_00473a6a();
    }
    else {
      iVar2 = thunk_FUN_0047360f();
      if (uVar1 < iVar2 + param_2) {
        if (0x3fffffff - (uVar1 >> 1) < uVar1) {
          uVar1 = 0;
        }
        else {
          uVar1 = uVar1 + (uVar1 >> 1);
        }
        iVar2 = thunk_FUN_0047360f();
        if (uVar1 < iVar2 + param_2) {
          iVar2 = thunk_FUN_0047360f();
          uVar1 = iVar2 + param_2;
        }
        iVar2 = thunk_FUN_00494e6c();
        uVar3 = thunk_FUN_0047ed43(*(undefined4 *)(in_ECX + 4));
        thunk_FUN_004801ce(uVar3);
        thunk_FUN_0047ed43(param_1);
        iVar4 = thunk_FUN_0047360f();
        if (*(int *)(in_ECX + 4) != 0) {
          thunk_FUN_00494f3a();
        }
        *(uint *)(in_ECX + 0xc) = uVar1 * 4 + iVar2;
        *(uint *)(in_ECX + 8) = iVar2 + (param_2 + iVar4) * 4;
        *(int *)(in_ECX + 4) = iVar2;
      }
      else if ((uint)(*(int *)(in_ECX + 8) - (int)param_1 >> 2) < param_2) {
        thunk_FUN_0047ed43(param_1);
        thunk_FUN_004801ce(*(undefined4 *)(in_ECX + 8));
        *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2 * 4;
        iVar2 = *(int *)(in_ECX + 8);
        for (; param_1 != (undefined4 *)(iVar2 + param_2 * -4); param_1 = param_1 + 1) {
          *param_1 = uVar3;
        }
      }
      else {
        uVar5 = thunk_FUN_0047ed43(*(int *)(in_ECX + 8) + param_2 * -4);
        *(undefined4 *)(in_ECX + 8) = uVar5;
        thunk_FUN_0047bb38(param_1);
        puVar6 = param_1 + param_2;
        for (; param_1 != puVar6; param_1 = param_1 + 1) {
          *param_1 = uVar3;
        }
      }
    }
  }
  return;
}


