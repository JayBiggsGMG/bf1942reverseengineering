/*
 * Program: BF1942_r.exe
 * Function: FUN_00493edb
 * Entry: 00493edb
 * Naming: address-based
 */


void FUN_00493edb(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_ECX;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined1 local_14c [4];
  int local_148 [2];
  undefined1 local_140 [300];
  int local_14;
  undefined1 local_10 [4];
  undefined4 *local_c;
  int local_8;
  
  if (1 < *(uint *)(in_ECX + 8)) {
    local_14 = in_ECX;
    local_c = (undefined4 *)thunk_FUN_00493460();
    local_8 = 0;
    iVar4 = 0x1a;
    do {
      thunk_FUN_004935a1();
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    uVar5 = 0;
    while (*(int *)(in_ECX + 8) != 0) {
      uVar2 = 0;
      if (*(undefined4 **)(in_ECX + 4) != (undefined4 *)0x0) {
        uVar2 = **(undefined4 **)(in_ECX + 4);
      }
      uVar3 = 0;
      if (local_c != (undefined4 *)0x0) {
        uVar3 = *local_c;
      }
      thunk_FUN_00493d19(uVar3,in_ECX,uVar2);
      uVar7 = 0;
      if (uVar5 == 0) {
LAB_00493f93:
        puVar1 = (undefined4 *)local_148[uVar7 * 3];
        local_148[uVar7 * 3] = (int)local_c;
        local_c = puVar1;
        iVar4 = local_148[uVar7 * 3 + 1];
        local_148[uVar7 * 3 + 1] = local_8;
        local_8 = iVar4;
        if (uVar7 == uVar5) {
          uVar5 = uVar5 + 1;
        }
      }
      else {
        piVar6 = local_148 + 1;
        do {
          if (*piVar6 == 0) break;
          thunk_FUN_00493d51(local_10);
          puVar1 = (undefined4 *)piVar6[-1];
          piVar6[-1] = (int)local_c;
          local_c = puVar1;
          iVar4 = *piVar6;
          *piVar6 = local_8;
          uVar7 = uVar7 + 1;
          piVar6 = piVar6 + 3;
          local_8 = iVar4;
        } while (uVar7 < uVar5);
        in_ECX = local_14;
        if (uVar7 != 0x19) goto LAB_00493f93;
        thunk_FUN_00493d51(local_10);
        in_ECX = local_14;
      }
    }
    if (1 < uVar5) {
      puVar8 = local_140;
      iVar4 = uVar5 - 1;
      do {
        thunk_FUN_00493d51(puVar8 + -0xc);
        puVar8 = puVar8 + 0xc;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    thunk_FUN_00493eb2(local_140 + uVar5 * 0xc + -0x18);
    thunk_FUN_00417ee8(local_14c,0xc,0x1a,&LAB_0040839b);
    thunk_FUN_00493c7b();
  }
  return;
}


