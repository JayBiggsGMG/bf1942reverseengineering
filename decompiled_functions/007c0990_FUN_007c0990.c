// Function: FUN_007c0990
// Address: 007c0990


int __fastcall
FUN_007c0990(int param_1,undefined4 param_2,uint param_3,int param_4,int *param_5,int param_6,
            int param_7)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int unaff_EBX;
  int iVar9;
  uint unaff_retaddr;
  int local_70;
  int local_6c;
  int local_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_4c;
  int local_48;
  undefined4 local_44;
  undefined4 local_40;
  int *piStack_3c;
  int *local_38;
  int local_34;
  undefined4 uStack_30;
  int iStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  int iStack_10;
  undefined4 uStack_c;
  uint uStack_8;
  
  local_68 = 0;
  local_64 = param_2;
  if (param_7 == 0) {
    iVar4 = FUN_0045baf0(8);
    if (iVar4 == 0) {
      local_70 = 0;
    }
    else {
      local_70 = FUN_0079b1b0(param_3 * param_4);
    }
  }
  else {
    local_70 = param_7;
  }
  piVar3 = (int *)FUN_0045baf0(0x10);
  if (piVar3 != (int *)0x0) {
    *piVar3 = (int)piVar3;
  }
  piVar2 = piVar3 + 1;
  if (piVar2 != (int *)0x0) {
    *piVar2 = (int)piVar3;
  }
  local_34 = 0;
  local_44 = 0;
  local_48 = param_1;
  local_40 = param_2;
  local_38 = piVar3;
  iVar4 = (**(code **)(*(int *)**(undefined4 **)(param_5[1] + 0x54) + 0xc))(&local_48);
  local_6c = param_1;
  if (iVar4 == 0) {
    iVar4 = *piVar2;
    puVar5 = (undefined4 *)FUN_0045baf0(0x10);
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = piVar3;
      puVar5[1] = iVar4;
      puVar5[2] = local_70;
      puVar5[3] = local_68;
    }
    FUN_0078bce0(1);
    *piVar2 = (int)puVar5;
    *(undefined4 **)puVar5[1] = puVar5;
    piVar3 = piStack_3c;
    iVar4 = iStack_2c;
    while (iStack_2c = iVar4, local_38 != (int *)0x0) {
      if (piVar3 == (int *)0x0) {
        iVar9 = 0;
      }
      else {
        iVar9 = *piVar3;
      }
      uVar8 = *(int *)(iVar9 + 0xc) * unaff_retaddr + *(int *)(iVar9 + 8);
      puVar1 = (uint *)(*(int *)(unaff_EBX + 4) + (uVar8 >> 5) * 4);
      uVar8 = 1 << ((byte)uVar8 & 0x1f);
      if ((*puVar1 & uVar8) == 0) {
        *puVar1 = *puVar1 | uVar8;
        local_6c = local_6c + 1;
        *param_5 = *param_5 + 1;
        iVar6 = *(int *)(iVar9 + 8);
        if ((iVar6 - 1U < unaff_retaddr) &&
           (iStack_2c = *(int *)(iVar9 + 0xc), uVar8 = iStack_2c * unaff_retaddr + -1 + iVar6,
           (*(uint *)(*(int *)(unaff_EBX + 4) + (uVar8 >> 5) * 4) & 1 << ((byte)uVar8 & 0x1f)) == 0)
           ) {
          local_34 = iVar6 + -1;
          uStack_30 = 0;
          iVar6 = (**(code **)(*(int *)**(undefined4 **)(*(int *)(param_4 + 4) + 0x54) + 0xc))
                            (&local_34);
          iVar4 = iStack_2c;
          if (iVar6 == 0) {
            iVar4 = *(int *)(iVar9 + 8);
            uStack_60 = *(undefined4 *)(iVar9 + 0xc);
            local_68 = piVar3[1];
            puVar5 = (undefined4 *)FUN_0045baf0(0x10);
            if (puVar5 != (undefined4 *)0x0) {
              *puVar5 = piVar3;
              puVar5[1] = local_68;
              puVar5[2] = iVar4 + -1;
              puVar5[3] = uStack_60;
            }
            FUN_0078bce0(1);
            piVar3[1] = (int)puVar5;
            *(undefined4 **)puVar5[1] = puVar5;
            piVar3 = piStack_3c;
            iVar4 = iStack_2c;
          }
        }
        iStack_2c = iVar4;
        uVar8 = *(int *)(iVar9 + 8) + 1;
        if ((uVar8 < unaff_retaddr) &&
           (uVar7 = *(int *)(iVar9 + 0xc) * unaff_retaddr + 1 + *(int *)(iVar9 + 8),
           (*(uint *)(*(int *)(unaff_EBX + 4) + (uVar7 >> 5) * 4) & 1 << ((byte)uVar7 & 0x1f)) == 0)
           ) {
          uStack_24 = 0;
          uStack_28 = uVar8;
          iStack_20 = *(int *)(iVar9 + 0xc);
          iVar4 = (**(code **)(*(int *)**(undefined4 **)(*(int *)(param_4 + 4) + 0x54) + 0xc))
                            (&uStack_28);
          if (iVar4 == 0) {
            iVar4 = *(int *)(iVar9 + 8);
            uStack_58 = *(undefined4 *)(iVar9 + 0xc);
            local_68 = piVar3[1];
            puVar5 = (undefined4 *)FUN_0045baf0(0x10);
            if (puVar5 != (undefined4 *)0x0) {
              *puVar5 = piVar3;
              puVar5[1] = local_68;
              puVar5[2] = iVar4 + 1;
              puVar5[3] = uStack_58;
            }
            FUN_0078bce0(1);
            piVar3[1] = (int)puVar5;
            *(undefined4 **)puVar5[1] = puVar5;
            piVar3 = piStack_3c;
          }
        }
        uVar8 = *(int *)(iVar9 + 0xc) - 1;
        if ((uVar8 < param_3) &&
           (uVar8 = uVar8 * unaff_retaddr + *(int *)(iVar9 + 8),
           (*(uint *)(*(int *)(unaff_EBX + 4) + (uVar8 >> 5) * 4) & 1 << ((byte)uVar8 & 0x1f)) == 0)
           ) {
          iStack_14 = *(int *)(iVar9 + 0xc) + -1;
          uStack_18 = 0;
          iStack_1c = *(int *)(iVar9 + 8);
          iVar4 = (**(code **)(*(int *)**(undefined4 **)(*(int *)(param_4 + 4) + 0x54) + 0xc))
                            (&iStack_1c);
          if (iVar4 == 0) {
            uStack_54 = *(undefined4 *)(iVar9 + 8);
            iVar4 = *(int *)(iVar9 + 0xc);
            local_68 = piVar3[1];
            puVar5 = (undefined4 *)FUN_0045baf0(0x10);
            if (puVar5 != (undefined4 *)0x0) {
              *puVar5 = piVar3;
              puVar5[1] = local_68;
              puVar5[2] = uStack_54;
              puVar5[3] = iVar4 + -1;
            }
            FUN_0078bce0(1);
            piVar3[1] = (int)puVar5;
            *(undefined4 **)puVar5[1] = puVar5;
            piVar3 = piStack_3c;
          }
        }
        uVar8 = *(int *)(iVar9 + 0xc) + 1;
        iVar4 = iStack_2c;
        if ((uVar8 < param_3) &&
           (uVar7 = uVar8 * unaff_retaddr + *(int *)(iVar9 + 8),
           (*(uint *)(*(int *)(unaff_EBX + 4) + (uVar7 >> 5) * 4) & 1 << ((byte)uVar7 & 0x1f)) == 0)
           ) {
          uStack_c = 0;
          iStack_10 = *(int *)(iVar9 + 8);
          uStack_8 = uVar8;
          iVar6 = (**(code **)(*(int *)**(undefined4 **)(*(int *)(param_4 + 4) + 0x54) + 0xc))
                            (&iStack_10);
          iVar4 = iStack_2c;
          if (iVar6 == 0) {
            uStack_4c = *(undefined4 *)(iVar9 + 8);
            iVar4 = *(int *)(iVar9 + 0xc);
            local_68 = piVar3[1];
            puVar5 = (undefined4 *)FUN_0045baf0(0x10);
            if (puVar5 != (undefined4 *)0x0) {
              *puVar5 = piVar3;
              puVar5[1] = local_68;
              puVar5[2] = uStack_4c;
              puVar5[3] = iVar4 + 1;
            }
            FUN_0078bce0(1);
            piVar3[1] = (int)puVar5;
            *(undefined4 **)puVar5[1] = puVar5;
            piVar3 = piStack_3c;
            iVar4 = iStack_2c;
          }
        }
      }
      else if ((piVar3 != (int *)0x0) && (piVar2 = (int *)*piVar3, piVar2 != piVar3)) {
        *(int *)piVar2[1] = *piVar2;
        *(int *)(*piVar2 + 4) = piVar2[1];
        FUN_0045bb60(piVar2);
        local_38 = (int *)((int)local_38 + -1);
        iVar4 = iStack_2c;
      }
    }
  }
  if ((param_6 == 0) && (unaff_EBX != 0)) {
    FUN_0045bb60(*(undefined4 *)(unaff_EBX + 4));
    FUN_0045bb60(unaff_EBX);
  }
  if (piVar3 == (int *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = *piVar3;
  }
  FUN_0078ffe0(&local_68,iVar4,piVar3);
  FUN_0045bb60(piStack_3c);
  return local_6c;
}


