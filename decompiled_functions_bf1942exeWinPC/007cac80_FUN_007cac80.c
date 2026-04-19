// Function: FUN_007cac80
// Address: 007cac80


int * __fastcall
FUN_007cac80(int param_1,int param_2,uint param_3,int *param_4,int *param_5,int param_6,int param_7)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  int unaff_EBX;
  uint unaff_retaddr;
  int local_70;
  int *local_6c;
  int iStack_60;
  int local_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_4c;
  int local_48;
  undefined4 local_44;
  int local_40;
  int *piStack_3c;
  int *local_38;
  int local_34;
  undefined4 uStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  int iStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  int iStack_10;
  undefined4 uStack_c;
  int iStack_8;
  
  local_5c = param_2;
  if (param_7 == 0) {
    iVar7 = FUN_0045baf0(8);
    if (iVar7 == 0) {
      local_70 = 0;
    }
    else {
      local_70 = FUN_0079b1b0(param_3 * (int)param_4);
    }
  }
  else {
    local_70 = param_7;
  }
  piVar5 = (int *)FUN_0045baf0(0x10);
  if (piVar5 != (int *)0x0) {
    *piVar5 = (int)piVar5;
  }
  if (piVar5 + 1 != (int *)0x0) {
    piVar5[1] = (int)piVar5;
  }
  local_34 = 0;
  iVar7 = param_5[1];
  iVar9 = *param_5;
  local_38 = piVar5;
  piVar6 = (int *)FUN_007c4520();
  local_44 = 0;
  local_48 = iVar9 + param_1;
  local_40 = iVar7 + param_2;
  iVar7 = (**(code **)(*piVar6 + 0xc))(&local_48);
  local_6c = piVar5;
  if (iVar7 == 0) {
    iVar7 = *(int *)(local_70 + 4);
    piVar5 = (int *)FUN_0045baf0(0x10);
    if (piVar5 != (int *)0x0) {
      *piVar5 = local_70;
      piVar5[1] = iVar7;
      piVar5[2] = 0;
      piVar5[3] = iStack_60;
    }
    FUN_0078bce0(1);
    *(int **)(local_70 + 4) = piVar5;
    *(int **)piVar5[1] = piVar5;
    piVar5 = piStack_3c;
    piVar6 = param_5;
    while (local_38 != (int *)0x0) {
      if (piVar5 == (int *)0x0) {
        iVar7 = 0;
      }
      else {
        iVar7 = *piVar5;
      }
      uVar11 = *(int *)(iVar7 + 0xc) * unaff_retaddr + *(int *)(iVar7 + 8);
      puVar1 = (uint *)(*(int *)(unaff_EBX + 4) + (uVar11 >> 5) * 4);
      uVar11 = 1 << ((byte)uVar11 & 0x1f);
      if ((*puVar1 & uVar11) == 0) {
        local_6c = (int *)((int)local_6c + 1);
        *puVar1 = *puVar1 | uVar11;
        iVar9 = *(int *)(iVar7 + 8);
        if ((param_5[2] == iVar9) && (param_5[3] == *(int *)(iVar7 + 0xc))) {
          *(undefined1 *)(param_5 + 5) = 1;
          if (piVar5 != (int *)0x0) goto LAB_007cb1c1;
          iVar7 = 0;
          goto LAB_007cb1c4;
        }
        if ((iVar9 - 1U < unaff_retaddr) &&
           (uVar11 = *(int *)(iVar7 + 0xc) * unaff_retaddr + -1 + iVar9,
           (*(uint *)(*(int *)(unaff_EBX + 4) + (uVar11 >> 5) * 4) & 1 << ((byte)uVar11 & 0x1f)) ==
           0)) {
          iVar2 = *(int *)(iVar7 + 0xc);
          iVar3 = piVar6[1];
          iStack_60 = *piVar6 + -1 + iVar9;
          piVar8 = (int *)FUN_007c4520();
          local_34 = iStack_60;
          uStack_30 = 0;
          iStack_2c = iVar3 + iVar2;
          iVar9 = (**(code **)(*piVar8 + 0xc))(&local_34);
          if (iVar9 == 0) {
            iVar9 = *(int *)(iVar7 + 8);
            uVar4 = *(undefined4 *)(iVar7 + 0xc);
            iStack_60 = piVar5[1];
            puVar10 = (undefined4 *)FUN_0045baf0(0x10);
            if (puVar10 != (undefined4 *)0x0) {
              *puVar10 = piVar5;
              puVar10[1] = iStack_60;
              puVar10[2] = iVar9 + -1;
              puVar10[3] = uVar4;
            }
            FUN_0078bce0(1);
            piVar5[1] = (int)puVar10;
            *(undefined4 **)puVar10[1] = puVar10;
            piVar6 = param_4;
            piVar5 = piStack_3c;
          }
        }
        if ((*(int *)(iVar7 + 8) + 1U < unaff_retaddr) &&
           (iVar9 = *(int *)(iVar7 + 0xc), uVar11 = iVar9 * unaff_retaddr + 1 + *(int *)(iVar7 + 8),
           (*(uint *)(*(int *)(unaff_EBX + 4) + (uVar11 >> 5) * 4) & 1 << ((byte)uVar11 & 0x1f)) ==
           0)) {
          iVar2 = piVar6[1];
          iStack_60 = *piVar6 + 1 + *(int *)(iVar7 + 8);
          piVar8 = (int *)FUN_007c4520();
          iStack_28 = iStack_60;
          uStack_24 = 0;
          iStack_20 = iVar2 + iVar9;
          iVar9 = (**(code **)(*piVar8 + 0xc))(&iStack_28);
          if (iVar9 == 0) {
            iVar9 = *(int *)(iVar7 + 8);
            uStack_58 = *(undefined4 *)(iVar7 + 0xc);
            iStack_60 = piVar5[1];
            puVar10 = (undefined4 *)FUN_0045baf0(0x10);
            if (puVar10 != (undefined4 *)0x0) {
              *puVar10 = piVar5;
              puVar10[1] = iStack_60;
              puVar10[2] = iVar9 + 1;
              puVar10[3] = uStack_58;
            }
            FUN_0078bce0(1);
            piVar5[1] = (int)puVar10;
            *(undefined4 **)puVar10[1] = puVar10;
            piVar6 = param_4;
            piVar5 = piStack_3c;
          }
        }
        uVar11 = *(int *)(iVar7 + 0xc) - 1;
        if ((uVar11 < param_3) &&
           (iVar9 = *(int *)(iVar7 + 8), uVar11 = uVar11 * unaff_retaddr + iVar9,
           (*(uint *)(*(int *)(unaff_EBX + 4) + (uVar11 >> 5) * 4) & 1 << ((byte)uVar11 & 0x1f)) ==
           0)) {
          iVar2 = *piVar6;
          iStack_60 = *(int *)(iVar7 + 0xc) + -1 + piVar6[1];
          piVar8 = (int *)FUN_007c4520();
          iStack_14 = iStack_60;
          uStack_18 = 0;
          iStack_1c = iVar2 + iVar9;
          iVar9 = (**(code **)(*piVar8 + 0xc))(&iStack_1c);
          if (iVar9 == 0) {
            uStack_54 = *(undefined4 *)(iVar7 + 8);
            iVar9 = *(int *)(iVar7 + 0xc);
            iStack_60 = piVar5[1];
            puVar10 = (undefined4 *)FUN_0045baf0(0x10);
            if (puVar10 != (undefined4 *)0x0) {
              *puVar10 = piVar5;
              puVar10[1] = iStack_60;
              puVar10[2] = uStack_54;
              puVar10[3] = iVar9 + -1;
            }
            FUN_0078bce0(1);
            piVar5[1] = (int)puVar10;
            *(undefined4 **)puVar10[1] = puVar10;
            piVar6 = param_4;
            piVar5 = piStack_3c;
          }
        }
        uVar11 = *(int *)(iVar7 + 0xc) + 1;
        if ((uVar11 < param_3) &&
           (iVar9 = *(int *)(iVar7 + 8), uVar11 = uVar11 * unaff_retaddr + iVar9,
           (*(uint *)(*(int *)(unaff_EBX + 4) + (uVar11 >> 5) * 4) & 1 << ((byte)uVar11 & 0x1f)) ==
           0)) {
          iVar2 = *piVar6;
          iStack_60 = *(int *)(iVar7 + 0xc) + 1 + piVar6[1];
          piVar8 = (int *)FUN_007c4520();
          iStack_8 = iStack_60;
          uStack_c = 0;
          iStack_10 = iVar2 + iVar9;
          iVar9 = (**(code **)(*piVar8 + 0xc))(&iStack_10);
          if (iVar9 == 0) {
            uStack_4c = *(undefined4 *)(iVar7 + 8);
            iVar7 = *(int *)(iVar7 + 0xc);
            iStack_60 = piVar5[1];
            puVar10 = (undefined4 *)FUN_0045baf0(0x10);
            if (puVar10 != (undefined4 *)0x0) {
              *puVar10 = piVar5;
              puVar10[1] = iStack_60;
              puVar10[2] = uStack_4c;
              puVar10[3] = iVar7 + 1;
            }
            FUN_0078bce0(1);
            piVar5[1] = (int)puVar10;
            *(undefined4 **)puVar10[1] = puVar10;
            piVar5 = piStack_3c;
          }
        }
      }
      else if ((piVar5 != (int *)0x0) && (piVar8 = (int *)*piVar5, piVar8 != piVar5)) {
        *(int *)piVar8[1] = *piVar8;
        *(int *)(*piVar8 + 4) = piVar8[1];
        FUN_0045bb60(piVar8);
        local_38 = (int *)((int)local_38 + -1);
      }
    }
  }
  if ((param_6 == 0) && (unaff_EBX != 0)) {
    FUN_0045bb60(*(undefined4 *)(unaff_EBX + 4));
    FUN_0045bb60(unaff_EBX);
  }
  if (piVar5 == (int *)0x0) {
    iVar7 = 0;
  }
  else {
LAB_007cb1c1:
    iVar7 = *piVar5;
  }
LAB_007cb1c4:
  FUN_0078ffe0(&iStack_60,iVar7,piVar5);
  FUN_0045bb60(piStack_3c);
  return local_6c;
}


