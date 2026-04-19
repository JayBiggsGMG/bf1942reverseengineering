// Function: FUN_00800c40
// Address: 00800c40


void __fastcall FUN_00800c40(int param_1)

{
  undefined4 *puVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  float10 fVar10;
  int local_34;
  float local_30;
  undefined4 local_2c;
  float fStack_28;
  int *local_18;
  int local_14;
  undefined4 local_10;
  undefined4 uStack_c;
  
  FUN_00801f50();
  if (*(char *)(param_1 + 0x29) == '\0') {
    if (*(undefined4 **)(param_1 + 0x88) == (undefined4 *)0x0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = (int *)**(undefined4 **)(param_1 + 0x88);
    }
    if (piVar7 != *(int **)(param_1 + 0x88)) {
      do {
        FUN_007444a0(&local_30,piVar7 + 2);
        if (local_30 == *(float *)(param_1 + 0x5c)) {
          piVar8 = (int *)*piVar7;
          FUN_007444a0(&local_34,piVar7 + 2);
          FUN_008014c0(&local_2c,local_34);
          if (piVar7 != *(int **)(param_1 + 0x88)) {
            *(int *)piVar7[1] = *piVar7;
            *(int *)(*piVar7 + 4) = piVar7[1];
            FUN_0045bb60(piVar7);
            *(int *)(param_1 + 0x8c) = *(int *)(param_1 + 0x8c) + -1;
          }
        }
        else {
          piVar8 = (int *)*piVar7;
        }
        piVar7 = piVar8;
      } while (piVar8 != *(int **)(param_1 + 0x88));
    }
    local_34 = **(int **)(param_1 + 0x5c);
    piVar7 = (int *)0x0;
    local_18 = (int *)0x0;
    local_14 = 0;
    local_10 = 0;
    if ((int *)local_34 != *(int **)(param_1 + 0x5c)) {
      do {
        iVar9 = local_34;
        puVar1 = (undefined4 *)(local_34 + 0xc);
        FUN_007444a0(&local_30,puVar1);
        if (local_30 == *(float *)(param_1 + 0x94)) {
          local_2c = *puVar1;
          fVar10 = (float10)(**(code **)(**(int **)(*(int *)(param_1 + 0x30) +
                                                   *(int *)(iVar9 + 0x10) * 4) + 0x6c))();
          fStack_28 = (float)fVar10;
          FUN_00748810(&local_2c);
          piVar7 = local_18;
          if (1 < local_14 - (int)local_18 >> 3) {
            FUN_007fffe0(local_18,*(undefined4 *)(local_14 + -8),*(undefined4 *)(local_14 + -4),
                         uStack_c);
          }
        }
        FUN_00742f70();
      } while (local_34 != *(int *)(param_1 + 0x5c));
    }
    if (piVar7 != (int *)0x0) {
      iVar9 = local_14 - (int)piVar7 >> 3;
      if (iVar9 != 0) {
        local_34 = *piVar7;
        if (1 < iVar9) {
          uVar4 = *(undefined4 *)(local_14 + -4);
          uVar5 = *(undefined4 *)(local_14 + -8);
          *(int *)(local_14 + -8) = *piVar7;
          *(int *)(local_14 + -4) = piVar7[1];
          FUN_00800050(piVar7,uVar5,uVar4,uStack_c);
        }
        if (iVar9 != 0) {
          local_14 = local_14 + -8;
        }
        if (*(int **)(param_1 + 0x88) == (int *)0x0) {
          iVar9 = 0;
        }
        else {
          iVar9 = **(int **)(param_1 + 0x88);
        }
        local_30 = *(float *)(iVar9 + 4);
        piVar7 = (int *)FUN_0045baf0(0xc);
        if (piVar7 != (int *)0x0) {
          *piVar7 = iVar9;
          piVar7[1] = (int)local_30;
          piVar7[2] = local_34;
        }
                    /* WARNING: Subroutine does not return */
        FUN_00468bd0(1);
      }
      FUN_0045bb60(piVar7);
    }
  }
  else {
    local_34 = **(int **)(param_1 + 0x5c);
    if ((int *)local_34 != *(int **)(param_1 + 0x5c)) {
      do {
        iVar6 = local_34;
        iVar9 = *(int *)(param_1 + 0x30);
        iVar3 = *(int *)(local_34 + 0x10);
        fVar10 = (float10)FUN_008003e0(*(undefined4 *)(iVar9 + iVar3 * 4));
        fVar2 = (float)fVar10;
        uVar4 = *(undefined4 *)(iVar6 + 0xc);
        local_30 = fVar2;
        (**(code **)(**(int **)(iVar9 + iVar3 * 4) + 0x68))(fVar2);
        FUN_00802000(uVar4,fVar2);
        FUN_00742f70();
      } while (local_34 != *(int *)(param_1 + 0x5c));
      return;
    }
  }
  return;
}


