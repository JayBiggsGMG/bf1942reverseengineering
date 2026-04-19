// Function: FUN_0056bbe0
// Address: 0056bbe0


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0056bbe0(int param_1,int param_2)

{
  float fVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  undefined4 *puVar10;
  int *piVar11;
  ushort uVar12;
  float10 fVar13;
  float local_50;
  int *local_4c;
  float fStack_48;
  int *piStack_44;
  float fStack_40;
  int *piStack_3c;
  float local_38;
  float local_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_18;
  float fStack_14;
  
  DAT_009a1ce0 = DAT_009a1ce0 + 1;
  fVar1 = *(float *)(param_2 + 0x18) - *(float *)(param_1 + 0x5c);
  fVar4 = *(float *)(param_2 + 0x20) - *(float *)(param_1 + 0x60);
  fVar3 = *(float *)(param_2 + 0x24) + *(float *)(param_1 + 100);
  if (fVar3 * fVar3 < fVar1 * fVar1 + fVar4 * fVar4) {
    return;
  }
  fVar1 = *(float *)(param_2 + 0x24) * *(float *)(param_2 + 0x24);
  local_50 = *(float *)(param_2 + 0x18) - *(float *)(param_1 + 0x30);
  local_4c = (int *)(*(float *)(param_2 + 0x20) - *(float *)(param_1 + 0x38));
  fVar3 = local_50 * *(float *)(param_1 + 0x54) + (float)local_4c * *(float *)(param_1 + 0x58);
  local_38 = (fVar3 * *(float *)(param_1 + 0x54) + *(float *)(param_1 + 0x30)) -
             *(float *)(param_2 + 0x18);
  local_34 = -*(float *)(param_2 + 0x1c);
  fVar4 = (fVar3 * *(float *)(param_1 + 0x58) + *(float *)(param_1 + 0x38)) -
          *(float *)(param_2 + 0x20);
  if (fVar1 < local_38 * local_38 + local_34 * local_34 + fVar4 * fVar4) {
    return;
  }
  if (_DAT_008c41ac <= fVar3) {
    if (fVar3 <= *(float *)(param_1 + 100) + *(float *)(param_1 + 100)) goto LAB_0056bd0a;
    fVar3 = *(float *)(param_2 + 0x18) - *(float *)(param_1 + 0x3c);
    fVar4 = *(float *)(param_2 + 0x20) - *(float *)(param_1 + 0x44);
    fVar3 = fVar3 * fVar3 + fVar4 * fVar4;
    uVar12 = (ushort)(fVar3 < fVar1) << 8 | (ushort)(fVar3 == fVar1) << 0xe;
  }
  else {
    fVar3 = local_50 * local_50 + (float)local_4c * (float)local_4c;
    uVar12 = (ushort)(fVar3 < fVar1) << 8 | (ushort)(fVar3 == fVar1) << 0xe;
  }
  if (uVar12 == 0) {
    return;
  }
LAB_0056bd0a:
  if (*(undefined4 **)(param_2 + 0x2c) == (undefined4 *)0x0) {
    piVar11 = (int *)0x0;
  }
  else {
    piVar11 = (int *)**(undefined4 **)(param_2 + 0x2c);
  }
  if (piVar11 != *(int **)(param_2 + 0x2c)) {
    do {
      if (*(int *)(piVar11[2] + 0x10) != *(int *)(param_1 + 0x70)) {
        *(int *)(piVar11[2] + 0x10) = *(int *)(param_1 + 0x70);
        piVar2 = *(int **)(piVar11[2] + 0xc);
        fVar13 = (float10)(**(code **)(*piVar2 + 0x44))();
        fVar1 = (float)(fVar13 * fVar13);
        iVar9 = (**(code **)(*piVar2 + 0x3c))();
        local_38 = *(float *)(iVar9 + 0x30);
        local_34 = *(float *)(iVar9 + 0x34);
        fStack_30 = *(float *)(iVar9 + 0x38);
        fVar3 = local_38 - *(float *)(param_1 + 0x30);
        fVar8 = local_34 - *(float *)(param_1 + 0x34);
        fVar4 = fStack_30 - *(float *)(param_1 + 0x38);
        if (fVar1 <= fVar3 * fVar3 + fVar8 * fVar8 + fVar4 * fVar4) {
          fVar5 = local_38 - *(float *)(param_1 + 0x3c);
          fVar7 = local_34 - *(float *)(param_1 + 0x40);
          fVar6 = fStack_30 - *(float *)(param_1 + 0x44);
          fVar3 = fVar3 * *(float *)(param_1 + 0x48) +
                  fVar8 * *(float *)(param_1 + 0x4c) + fVar4 * *(float *)(param_1 + 0x50);
          if (fVar1 <= fVar5 * fVar5 + fVar7 * fVar7 + fVar6 * fVar6) {
            if (_DAT_008c41ac <= fVar3) {
              fStack_18 = fVar3 * *(float *)(param_1 + 0x50);
              fStack_14 = fVar3 * *(float *)(param_1 + 0x48) + *(float *)(param_1 + 0x30);
              fStack_2c = fStack_14 - local_38;
              fStack_28 = (fVar3 * *(float *)(param_1 + 0x4c) + *(float *)(param_1 + 0x34)) -
                          local_34;
              fVar4 = (fStack_18 + *(float *)(param_1 + 0x38)) - fStack_30;
              if (fStack_28 * fStack_28 + fVar4 * fVar4 + fStack_2c * fStack_2c < fVar1) {
                fStack_40 = fVar3;
                piStack_3c = piVar2;
                FUN_00748810(&fStack_40);
              }
            }
          }
          else {
            fStack_48 = fVar3;
            piStack_44 = piVar2;
            FUN_00748810(&fStack_48);
          }
        }
        else {
          local_50 = fVar3 * *(float *)(param_1 + 0x48) +
                     fVar8 * *(float *)(param_1 + 0x4c) + fVar4 * *(float *)(param_1 + 0x50);
          local_4c = piVar2;
          FUN_00748810(&local_50);
        }
      }
      piVar11 = (int *)*piVar11;
    } while (piVar11 != (int *)*(int *)(param_2 + 0x2c));
  }
  puVar10 = (undefined4 *)(param_2 + 8);
  if (*(int *)(param_2 + 8) == 0) {
    return;
  }
  iVar9 = 4;
  do {
    if (*(int *)*puVar10 != 0) {
      FUN_0056bbe0((int *)*puVar10);
    }
    puVar10 = puVar10 + 1;
    iVar9 = iVar9 + -1;
  } while (iVar9 != 0);
  return;
}


