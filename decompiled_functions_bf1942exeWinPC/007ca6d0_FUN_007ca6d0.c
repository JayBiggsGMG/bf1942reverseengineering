// Function: FUN_007ca6d0
// Address: 007ca6d0


int __fastcall
FUN_007ca6d0(int param_1,uint param_2,uint param_3,int param_4,int param_5,int param_6,int param_7)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int unaff_EBX;
  uint unaff_retaddr;
  int local_74;
  int local_70;
  uint local_68 [2];
  undefined4 uStack_60;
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
  
  local_68[0] = param_2;
  if (param_7 == 0) {
    iVar7 = FUN_0045baf0(8);
    if (iVar7 == 0) {
      local_74 = 0;
    }
    else {
      local_74 = FUN_0079b1b0(param_3 * param_4);
    }
  }
  else {
    local_74 = param_7;
  }
  piVar5 = (int *)FUN_0045baf0(0x10);
  if (piVar5 != (int *)0x0) {
    *piVar5 = (int)piVar5;
  }
  if (piVar5 + 1 != (int *)0x0) {
    piVar5[1] = (int)piVar5;
  }
  iVar7 = *(int *)(param_5 + 0x18);
  local_34 = 0;
  iVar9 = *(int *)(param_5 + 0x20);
  local_38 = piVar5;
  piVar6 = (int *)FUN_007c4520();
  local_40 = iVar9 + local_68[0];
  local_48 = iVar7 + param_1;
  local_44 = 0;
  iVar7 = (**(code **)(*piVar6 + 0xc))(&local_48);
  local_70 = param_1;
  if (iVar7 == 0) {
    local_68[0] = piVar5[1];
    puVar8 = (undefined4 *)FUN_0045baf0(0x10);
    if (puVar8 != (undefined4 *)0x0) {
      *puVar8 = piVar5;
      puVar8[1] = local_68[0];
      puVar8[2] = local_74;
      puVar8[3] = 0;
    }
    FUN_0078bce0(1);
    piVar5[1] = (int)puVar8;
    *(undefined4 **)puVar8[1] = puVar8;
    piVar5 = piStack_3c;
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
        local_70 = local_70 + 1;
        *puVar1 = *puVar1 | uVar11;
        cVar4 = FUN_007c9b40(*(undefined4 *)(iVar7 + 8),*(undefined4 *)(iVar7 + 0xc));
        if (cVar4 == '\0') goto LAB_007cac3f;
        uVar11 = *(int *)(iVar7 + 8) - 1;
        if ((uVar11 < unaff_retaddr) &&
           (iVar9 = *(int *)(iVar7 + 0xc), uVar10 = iVar9 * unaff_retaddr + -1 + *(int *)(iVar7 + 8)
           , (*(uint *)(*(int *)(unaff_EBX + 4) + (uVar10 >> 5) * 4) & 1 << ((byte)uVar10 & 0x1f))
             == 0)) {
          iVar2 = *(int *)(param_5 + 0x20);
          local_68[0] = *(uint *)(param_5 + 0x18);
          piVar6 = (int *)FUN_007c4520();
          local_34 = local_68[0] + uVar11;
          iStack_2c = iVar2 + iVar9;
          uStack_30 = 0;
          iVar9 = (**(code **)(*piVar6 + 0xc))(&local_34);
          if (iVar9 == 0) {
            iVar9 = *(int *)(iVar7 + 8);
            uStack_60 = *(undefined4 *)(iVar7 + 0xc);
            local_68[0] = piVar5[1];
            puVar8 = (undefined4 *)FUN_0045baf0(0x10);
            if (puVar8 != (undefined4 *)0x0) {
              *puVar8 = piVar5;
              puVar8[1] = local_68[0];
              puVar8[2] = iVar9 + -1;
              puVar8[3] = uStack_60;
            }
            FUN_0078bce0(1);
            piVar5[1] = (int)puVar8;
            *(undefined4 **)puVar8[1] = puVar8;
            param_5 = param_4;
            piVar5 = piStack_3c;
          }
        }
        local_68[0] = *(int *)(iVar7 + 8) + 1;
        if ((local_68[0] < unaff_retaddr) &&
           (iVar9 = *(int *)(iVar7 + 0xc), uVar11 = iVar9 * unaff_retaddr + 1 + *(int *)(iVar7 + 8),
           (*(uint *)(*(int *)(unaff_EBX + 4) + (uVar11 >> 5) * 4) & 1 << ((byte)uVar11 & 0x1f)) ==
           0)) {
          iVar2 = *(int *)(param_5 + 0x20);
          iVar3 = *(int *)(param_5 + 0x18);
          piVar6 = (int *)FUN_007c4520();
          iStack_28 = local_68[0] + iVar3;
          iStack_20 = iVar2 + iVar9;
          uStack_24 = 0;
          iVar9 = (**(code **)(*piVar6 + 0xc))(&iStack_28);
          if (iVar9 == 0) {
            iVar9 = *(int *)(iVar7 + 8);
            uStack_58 = *(undefined4 *)(iVar7 + 0xc);
            local_68[0] = piVar5[1];
            puVar8 = (undefined4 *)FUN_0045baf0(0x10);
            if (puVar8 != (undefined4 *)0x0) {
              *puVar8 = piVar5;
              puVar8[1] = local_68[0];
              puVar8[2] = iVar9 + 1;
              puVar8[3] = uStack_58;
            }
            FUN_0078bce0(1);
            piVar5[1] = (int)puVar8;
            *(undefined4 **)puVar8[1] = puVar8;
            param_5 = param_4;
            piVar5 = piStack_3c;
          }
        }
        uVar11 = *(int *)(iVar7 + 0xc) - 1;
        if ((uVar11 < param_3) &&
           (iVar9 = *(int *)(iVar7 + 8), uVar10 = uVar11 * unaff_retaddr + iVar9,
           (*(uint *)(*(int *)(unaff_EBX + 4) + (uVar10 >> 5) * 4) & 1 << ((byte)uVar10 & 0x1f)) ==
           0)) {
          iVar2 = *(int *)(param_5 + 0x20);
          local_68[0] = *(uint *)(param_5 + 0x18);
          piVar6 = (int *)FUN_007c4520();
          iStack_1c = iVar9 + local_68[0];
          iStack_14 = iVar2 + uVar11;
          uStack_18 = 0;
          iVar9 = (**(code **)(*piVar6 + 0xc))(&iStack_1c);
          if (iVar9 == 0) {
            uStack_54 = *(undefined4 *)(iVar7 + 8);
            iVar9 = *(int *)(iVar7 + 0xc);
            local_68[0] = piVar5[1];
            puVar8 = (undefined4 *)FUN_0045baf0(0x10);
            if (puVar8 != (undefined4 *)0x0) {
              *puVar8 = piVar5;
              puVar8[1] = local_68[0];
              puVar8[2] = uStack_54;
              puVar8[3] = iVar9 + -1;
            }
            FUN_0078bce0(1);
            piVar5[1] = (int)puVar8;
            *(undefined4 **)puVar8[1] = puVar8;
            param_5 = param_4;
            piVar5 = piStack_3c;
          }
        }
        uVar11 = *(int *)(iVar7 + 0xc) + 1;
        if ((uVar11 < param_3) &&
           (iVar9 = *(int *)(iVar7 + 8), uVar10 = uVar11 * unaff_retaddr + iVar9,
           (*(uint *)(*(int *)(unaff_EBX + 4) + (uVar10 >> 5) * 4) & 1 << ((byte)uVar10 & 0x1f)) ==
           0)) {
          iVar2 = *(int *)(param_5 + 0x20);
          local_68[0] = *(uint *)(param_5 + 0x18);
          piVar6 = (int *)FUN_007c4520();
          iStack_10 = iVar9 + local_68[0];
          iStack_8 = iVar2 + uVar11;
          uStack_c = 0;
          iVar9 = (**(code **)(*piVar6 + 0xc))(&iStack_10);
          if (iVar9 == 0) {
            uStack_4c = *(undefined4 *)(iVar7 + 8);
            iVar7 = *(int *)(iVar7 + 0xc);
            local_68[0] = piVar5[1];
            puVar8 = (undefined4 *)FUN_0045baf0(0x10);
            if (puVar8 != (undefined4 *)0x0) {
              *puVar8 = piVar5;
              puVar8[1] = local_68[0];
              puVar8[2] = uStack_4c;
              puVar8[3] = iVar7 + 1;
            }
            FUN_0078bce0(1);
            piVar5[1] = (int)puVar8;
            *(undefined4 **)puVar8[1] = puVar8;
            piVar5 = piStack_3c;
          }
        }
      }
      else if ((piVar5 != (int *)0x0) && (piVar6 = (int *)*piVar5, piVar6 != piVar5)) {
        *(int *)piVar6[1] = *piVar6;
        *(int *)(*piVar6 + 4) = piVar6[1];
        FUN_0045bb60(piVar6);
        local_38 = (int *)((int)local_38 + -1);
      }
    }
  }
  if ((param_6 == 0) && (unaff_EBX != 0)) {
    FUN_0045bb60(*(undefined4 *)(unaff_EBX + 4));
    FUN_0045bb60(unaff_EBX);
  }
LAB_007cac3f:
  if (piVar5 == (int *)0x0) {
    iVar7 = 0;
  }
  else {
    iVar7 = *piVar5;
  }
  FUN_0078ffe0(local_68,iVar7,piVar5);
  FUN_0045bb60(piStack_3c);
  return local_70;
}


