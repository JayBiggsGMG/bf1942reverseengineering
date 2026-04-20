/*
 * Program: BF1942_r.exe
 * Function: FUN_007346cc
 * Entry: 007346cc
 * Naming: address-based
 */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_007346cc(int *param_1,float param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  short sVar4;
  undefined4 in_EAX;
  undefined2 uVar7;
  undefined2 extraout_var;
  int iVar5;
  uint uVar6;
  int in_ECX;
  uint uVar8;
  float10 extraout_ST0;
  double dVar9;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined8 local_24;
  uint local_1c;
  uint local_18;
  float local_14;
  uint local_10;
  uint local_c;
  bool local_5;
  
  uVar7 = (undefined2)((uint)in_EAX >> 0x10);
  if (*(char *)(in_ECX + 3) == '\0') {
    *(undefined1 *)(in_ECX + 3) = 1;
    for (uVar8 = 0;
        (iVar5 = *(int *)(in_ECX + 8), iVar5 != 0 &&
        (uVar8 < (uint)(*(int *)(in_ECX + 0xc) - iVar5 >> 1))); uVar8 = uVar8 + 1) {
      iVar1 = uVar8 * 2;
      if (*(short *)(iVar1 + iVar5) == -1) {
        sVar4 = FUN_006ad175((int)*(short *)(*(int *)(in_ECX + 0x34) + iVar1));
        if (sVar4 == -1) {
          *(undefined2 *)(iVar1 + *(int *)(in_ECX + 8)) = 0xfffe;
        }
        else {
          *(short *)(iVar1 + *(int *)(in_ECX + 8)) = sVar4;
        }
      }
    }
    FUN_00635345();
    uVar7 = extraout_var;
  }
  uVar8 = (uint)*(ushort *)(in_ECX + 0x40);
  local_5 = false;
  local_1c = uVar8;
  if (*(char *)(in_ECX + 0x48) == '\0') {
    local_5 = 0.0 < param_2;
    local_1c = uVar8 - 1;
    if (param_2 <= 1.0) {
      uVar6 = CONCAT22(uVar7,(ushort)(param_2 < 0.0) << 8 | (ushort)NAN(param_2) << 10 |
                             (ushort)(param_2 == 0.0) << 0xe);
      if (param_2 >= 0.0) goto LAB_007347b0;
      local_c = 0;
      local_14 = 0.0;
      local_10 = 1;
    }
    else {
      uVar6 = uVar8 - 2;
      local_14 = 1.0;
      local_10 = local_1c;
      local_c = uVar6;
    }
    if (local_c != 0xffffffff) goto LAB_00734824;
  }
LAB_007347b0:
  if (param_2 != _DAT_00bfe604) {
    _DAT_00bfe604 = param_2;
    dVar9 = modf((double)param_2,(double *)&local_24);
    _DAT_00d0576c = (float)dVar9;
    if (_DAT_00d0576c < 0.0) {
      _DAT_00d0576c = _DAT_00d0576c + 1.0;
    }
  }
  iVar5 = FUN_00921ea8();
  local_c = iVar5 % (int)uVar8;
  local_14 = (float)(extraout_ST0 - (float10)iVar5);
  uVar6 = (int)(local_c + 1) / (int)uVar8;
  local_10 = (int)(local_c + 1) % (int)uVar8;
LAB_00734824:
  bVar2 = false;
  if ((0 < (int)param_4) && ((param_4 & 0x10000) != 0)) {
    param_4 = param_4 & 0xfffeffff;
    bVar2 = true;
  }
  local_24._4_4_ = 0;
  if (*(char *)(in_ECX + 0x42) != '\0') {
    local_1c = 0;
    do {
      iVar5 = local_24._4_4_;
      local_18 = (uint)*(ushort *)(*(int *)(in_ECX + 8) + local_24._4_4_ * 2);
      if ((((int)param_4 < 0) || (*(int *)(*param_1 + 0xcc + local_1c) <= (int)param_4)) &&
         (local_18 < 0xfffe)) {
        local_58 = 0x3f800000;
        local_64 = 0;
        local_60 = 0;
        local_5c = 0;
        FUN_007681cd(local_24._4_4_,local_c,&local_64);
        if (bVar2) {
          local_48 = 0;
          local_44 = 0;
          local_40 = 0;
          FUN_007682a2(iVar5,local_c,&local_48);
          FUN_007345a3(local_18,&local_64,&local_48);
        }
        else {
          local_78 = 0x3f800000;
          local_84 = 0;
          local_80 = 0;
          local_7c = 0;
          FUN_007681cd(iVar5,local_10,&local_84);
          local_68 = 0x3f800000;
          local_74 = 0;
          local_70 = 0;
          local_6c = 0;
          thunk_FUN_004a2eb4(&local_64,&local_84,local_14);
          local_30 = 0;
          local_2c = 0;
          local_28 = 0;
          FUN_007682a2(iVar5,local_c,&local_30);
          local_3c = 0;
          local_38 = 0;
          local_34 = 0;
          FUN_007682a2(iVar5,local_10,&local_3c);
          cVar3 = thunk_FUN_0046e1a8(&local_3c);
          if (cVar3 == '\0') {
            local_54 = local_30;
            uStack_50 = local_2c;
            uStack_4c = local_28;
            FUN_0056b6e7();
            FUN_007345ce(local_18,&local_74,&local_54,param_3);
            iVar5 = local_24._4_4_;
          }
          else {
            FUN_007345ce(local_18,&local_74,&local_30,param_3);
          }
        }
      }
      uVar6 = (uint)*(byte *)(in_ECX + 0x42);
      local_1c = local_1c + 0xe8;
      local_24._4_4_ = iVar5 + 1;
    } while (local_24._4_4_ < (int)uVar6);
  }
  return CONCAT31((int3)(uVar6 >> 8),local_5);
}


