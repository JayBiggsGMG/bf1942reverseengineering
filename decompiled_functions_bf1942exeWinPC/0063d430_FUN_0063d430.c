// Function: FUN_0063d430
// Address: 0063d430


void __thiscall FUN_0063d430(undefined1 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined1 *local_148;
  undefined1 local_144 [4];
  undefined4 *local_140;
  int local_13c [4];
  undefined1 local_12c [300];
  
  if (1 < *(uint *)(param_1 + 8)) {
    local_148 = param_1;
    local_140 = (undefined4 *)FUN_0045baf0(0x34);
    uVar3 = 0;
    if (local_140 != (undefined4 *)0x0) {
      *local_140 = local_140;
    }
    if (local_140 + 1 != (undefined4 *)0x0) {
      local_140[1] = local_140;
    }
    local_13c[0] = 0;
    piVar4 = local_13c;
    iVar8 = 0x1a;
    do {
      piVar4 = piVar4 + 3;
      iVar1 = FUN_0045baf0(0x34);
      if (iVar1 != 0) {
        *(int *)iVar1 = iVar1;
      }
      if ((int *)(iVar1 + 4) != (int *)0x0) {
        *(int *)(iVar1 + 4) = iVar1;
      }
      piVar4[-1] = iVar1;
      *piVar4 = 0;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
    iVar8 = *(int *)(param_1 + 8);
    while (iVar8 != 0) {
      puVar7 = *(undefined4 **)(param_1 + 4);
      if (puVar7 == (undefined4 *)0x0) {
        puVar9 = (undefined4 *)0x0;
      }
      else {
        puVar9 = (undefined4 *)*puVar7;
      }
      if (local_140 == (undefined4 *)0x0) {
        puVar5 = (undefined4 *)0x0;
      }
      else {
        puVar5 = (undefined4 *)*local_140;
      }
      if (((puVar9 != puVar7) && (puVar5 != puVar9)) &&
         (puVar7 = (undefined4 *)*puVar9, param_1 = local_148, puVar5 != puVar7)) {
        if (local_144 != local_148) {
          FUN_006353f0(1);
          *(int *)(local_148 + 8) = *(int *)(local_148 + 8) + -1;
        }
        *(undefined4 **)puVar9[1] = puVar7;
        *(undefined4 **)puVar7[1] = puVar5;
        *(undefined4 **)puVar5[1] = puVar9;
        uVar2 = puVar5[1];
        puVar5[1] = puVar7[1];
        puVar7[1] = puVar9[1];
        puVar9[1] = uVar2;
        param_1 = local_148;
      }
      uVar10 = 0;
      if (uVar3 == 0) {
LAB_0063d57c:
        puVar7 = (undefined4 *)local_13c[uVar10 * 3 + 2];
        local_13c[uVar10 * 3 + 2] = (int)local_140;
        local_140 = puVar7;
        iVar8 = *(int *)(local_12c + uVar10 * 0xc + -4);
        *(int *)(local_12c + uVar10 * 0xc + -4) = local_13c[0];
        local_13c[0] = iVar8;
        if (uVar10 == uVar3) {
          uVar3 = uVar3 + 1;
        }
      }
      else {
        piVar4 = local_13c;
        do {
          piVar4 = piVar4 + 3;
          if (*piVar4 == 0) break;
          FUN_0063d1f0(local_144,param_2);
          puVar7 = (undefined4 *)piVar4[-1];
          piVar4[-1] = (int)local_140;
          local_140 = puVar7;
          iVar8 = *piVar4;
          *piVar4 = local_13c[0];
          uVar10 = uVar10 + 1;
          local_13c[0] = iVar8;
        } while (uVar10 < uVar3);
        if (uVar10 != 0x19) goto LAB_0063d57c;
        FUN_0063d1f0(local_144,param_2);
      }
      iVar8 = *(int *)(param_1 + 8);
    }
    if (1 < uVar3) {
      puVar6 = local_12c;
      iVar8 = uVar3 - 1;
      do {
        FUN_0063d1f0(puVar6 + -0xc,param_2);
        puVar6 = puVar6 + 0xc;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    }
    iVar8 = *(int *)(param_1 + 4);
    *(int *)(param_1 + 4) = local_13c[uVar3 * 3 + -1];
    local_13c[uVar3 * 3 + -1] = iVar8;
    iVar8 = *(int *)(param_1 + 8);
    *(int *)(param_1 + 8) = local_13c[uVar3 * 3];
    local_13c[uVar3 * 3] = iVar8;
    iVar8 = 0x1a;
    puVar7 = &param_2;
    do {
      puVar9 = (undefined4 *)puVar7[-3];
      puVar5 = puVar7 + -3;
      if (puVar9 == (undefined4 *)0x0) {
        uVar2 = 0;
      }
      else {
        uVar2 = *puVar9;
      }
      FUN_0063cfb0(&local_148,uVar2,puVar9);
      FUN_0045bb60(*puVar5);
      iVar8 = iVar8 + -1;
      *puVar5 = 0;
      puVar7[-2] = 0;
      puVar7 = puVar5;
    } while (iVar8 != 0);
    if (local_140 == (undefined4 *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *local_140;
    }
    FUN_0063cfb0(&local_148,uVar2,local_140);
    FUN_0045bb60(local_140);
  }
  return;
}


