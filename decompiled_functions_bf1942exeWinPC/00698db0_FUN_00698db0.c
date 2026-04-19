// Function: FUN_00698db0
// Address: 00698db0


int __fastcall FUN_00698db0(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  ushort *puVar8;
  undefined2 *puVar9;
  ushort *local_34;
  int local_30;
  uint local_2c;
  undefined1 local_28 [4];
  undefined1 local_24 [8];
  undefined1 local_1c;
  undefined4 *local_18;
  undefined4 local_14;
  undefined4 *local_c;
  undefined2 *local_8;
  int local_4;
  
  puVar9 = (undefined2 *)0x0;
  puVar7 = (undefined4 *)0x0;
  local_c = (undefined4 *)0x0;
  local_8 = (undefined2 *)0x0;
  local_4 = 0;
  local_1c = param_3._0_1_;
  local_18 = (undefined4 *)FUN_0045baf0(0x14);
  if (local_18 != (undefined4 *)0x0) {
    *local_18 = 0;
  }
  if (local_18 + 1 != (undefined4 *)0x0) {
    local_18[1] = 0;
  }
  if (local_18 + 2 != (undefined4 *)0x0) {
    local_18[2] = 0;
  }
  *(undefined1 *)(local_18 + 4) = 1;
  *(undefined1 *)((int)local_18 + 0x11) = 0;
  *(undefined1 *)((int)local_18 + 0x11) = 1;
  local_18[1] = local_18;
  *local_18 = local_18;
  local_18[2] = local_18;
  local_14 = 0;
  local_30 = 0;
  puVar8 = local_34;
  if (0 < param_2) {
    do {
      puVar1 = (undefined4 *)FUN_00698bb0(local_28,puVar8);
      if ((undefined4 *)*puVar1 == local_18) {
        local_2c = (uint)(byte)((ulonglong)(uint)*puVar8 % 0x11) << 8 | *puVar8 / 0x11;
        if ((puVar7 == (undefined4 *)0x0) ||
           ((uint)(local_4 - (int)puVar7 >> 1) <= (uint)((int)puVar9 - (int)puVar7 >> 1))) {
          FUN_005aec20(puVar9,1,&local_2c);
          puVar7 = local_c;
        }
        else {
          if (puVar9 != (undefined2 *)0x0) {
            *puVar9 = (short)local_2c;
          }
          local_8 = puVar9 + 1;
        }
        puVar9 = local_8;
        local_34 = (ushort *)(uint)*puVar8;
        piVar2 = (int *)FUN_00698c20(local_24,&local_34);
        *(ushort *)(*piVar2 + 0xe) = (ushort)local_30;
        *puVar8 = (ushort)local_30;
        local_30 = local_30 + 1;
      }
      else {
        *puVar8 = *(ushort *)((int)*puVar1 + 0xe);
      }
      param_2 = param_2 + -1;
      puVar8 = puVar8 + 1;
    } while (param_2 != 0);
    if (puVar7 != (undefined4 *)0x0) {
      iVar6 = (int)puVar9 - (int)puVar7 >> 1;
      goto LAB_00698efc;
    }
  }
  iVar6 = 0;
LAB_00698efc:
  uVar5 = iVar6 * 2;
  puVar3 = (undefined4 *)FUN_0045baf0(uVar5);
  *param_3 = puVar3;
  puVar1 = puVar7;
  for (uVar4 = uVar5 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *puVar3 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined1 *)puVar3 = *(undefined1 *)puVar1;
    puVar1 = (undefined4 *)((int)puVar1 + 1);
    puVar3 = (undefined4 *)((int)puVar3 + 1);
  }
  FUN_00698cf0(&param_3,*local_18,local_18);
  FUN_0045bb60(local_18);
  local_18 = (undefined4 *)0x0;
  local_14 = 0;
  if (puVar7 != (undefined4 *)0x0) {
    FUN_0045bb60(puVar7);
  }
  return iVar6;
}


