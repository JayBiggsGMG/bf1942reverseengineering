/*
 * Program: BF1942_r.exe
 * Function: thunk_FUN_004802e4
 * Entry: 00401aaf
 * Naming: address-based
 */


void thunk_FUN_004802e4(undefined4 *param_1,uint param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uStack_8;
  
  uVar1 = *param_3;
  iVar3 = *(int *)(in_ECX + 4);
  if (iVar3 == 0) {
    uStack_8 = 0;
  }
  else {
    uStack_8 = *(int *)(in_ECX + 0xc) - iVar3;
  }
  if (param_2 != 0) {
    if (iVar3 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(in_ECX + 8) - iVar3;
    }
    if (-iVar2 - 1U < param_2) {
      thunk_FUN_00473a0f();
    }
    else {
      if (iVar3 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)(in_ECX + 8) - iVar3;
      }
      if (uStack_8 < iVar2 + param_2) {
        if (-(uStack_8 >> 1) - 1 < uStack_8) {
          uStack_8 = 0;
        }
        else {
          uStack_8 = uStack_8 + (uStack_8 >> 1);
        }
        if (iVar3 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = *(int *)(in_ECX + 8) - iVar3;
        }
        if (uStack_8 < iVar2 + param_2) {
          if (iVar3 == 0) {
            iVar3 = 0;
          }
          else {
            iVar3 = *(int *)(in_ECX + 8) - iVar3;
          }
          uStack_8 = iVar3 + param_2;
        }
        iVar2 = thunk_FUN_00494e6c();
        uVar4 = thunk_FUN_0047ed18(*(undefined4 *)(in_ECX + 4));
        thunk_FUN_0048019a(uVar4);
        thunk_FUN_0047ed18(param_1);
        iVar3 = *(int *)(in_ECX + 4);
        if (iVar3 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = *(int *)(in_ECX + 8) - iVar3;
        }
        if (iVar3 != 0) {
          thunk_FUN_00494f3a();
        }
        *(uint *)(in_ECX + 0xc) = uStack_8 + iVar2;
        *(uint *)(in_ECX + 8) = iVar2 + param_2 + iVar5;
        *(int *)(in_ECX + 4) = iVar2;
      }
      else {
        if ((uint)(*(int *)(in_ECX + 8) - (int)param_1) < param_2) {
          thunk_FUN_0047ed18(param_1);
          thunk_FUN_0048019a(*(undefined4 *)(in_ECX + 8));
          *(int *)(in_ECX + 8) = *(int *)(in_ECX + 8) + param_2;
          puVar7 = (undefined4 *)(*(int *)(in_ECX + 8) - param_2);
        }
        else {
          uVar4 = thunk_FUN_0047ed18(*(int *)(in_ECX + 8) - param_2);
          *(undefined4 *)(in_ECX + 8) = uVar4;
          thunk_FUN_0047bafe(param_1);
          puVar7 = (undefined4 *)((int)param_1 + param_2);
        }
        if (param_1 != puVar7) {
          puVar8 = param_1;
          for (uVar6 = (uint)((int)puVar7 - (int)param_1) >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
            *puVar8 = CONCAT22(CONCAT11(uVar1,uVar1),CONCAT11(uVar1,uVar1));
            puVar8 = puVar8 + 1;
          }
          for (uVar6 = (int)puVar7 - (int)param_1 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
            *(undefined1 *)puVar8 = uVar1;
            puVar8 = (undefined4 *)((int)puVar8 + 1);
          }
        }
      }
    }
  }
  return;
}


