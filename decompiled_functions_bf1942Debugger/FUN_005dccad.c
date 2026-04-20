/*
 * Program: BF1942_r.exe
 * Function: FUN_005dccad
 * Entry: 005dccad
 * Naming: address-based
 */


void FUN_005dccad(undefined4 param_1)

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
    local_c = (undefined4 *)FUN_005dab59();
    local_8 = 0;
    iVar4 = 0x1a;
    do {
      FUN_005dba67();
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
      FUN_005dc5c7(uVar3,in_ECX,uVar2);
      uVar7 = 0;
      if (uVar5 == 0) {
LAB_005dcd6b:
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
          FUN_005dc2b8(local_10,param_1);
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
        if (uVar7 != 0x19) goto LAB_005dcd6b;
        FUN_005dc2b8(local_10,param_1);
        in_ECX = local_14;
      }
    }
    if (1 < uVar5) {
      puVar8 = local_140;
      iVar4 = uVar5 - 1;
      do {
        FUN_005dc2b8(puVar8 + -0xc,param_1);
        puVar8 = puVar8 + 0xc;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    FUN_005dcc0c(local_140 + uVar5 * 0xc + -0x18);
    thunk_FUN_00417ee8(local_14c,0xc,0x1a,&LAB_005dc1fc);
    FUN_005dbc49();
  }
  return;
}


