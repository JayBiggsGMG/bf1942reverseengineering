// Function: FUN_0082f810
// Address: 0082f810


void __fastcall FUN_0082f810(uint *param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  byte bVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint local_3c;
  byte *local_38;
  byte *local_34;
  byte *local_30;
  byte *local_2c;
  byte *pbStack_28;
  int *local_24;
  undefined4 uStack_20;
  undefined4 auStack_1c [3];
  byte *pbStack_10;
  uint uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  local_3c = param_1[8];
  pbVar6 = (byte *)param_1[7];
  local_38 = (byte *)param_2[1];
  local_34 = (byte *)param_1[0xd];
  if (local_34 < (byte *)param_1[0xc]) {
    local_30 = (byte *)param_1[0xc] + (-1 - (int)local_34);
  }
  else {
    local_30 = (byte *)(param_1[0xb] - (int)local_34);
  }
  uVar5 = *param_1;
  pbVar8 = (byte *)*param_2;
  do {
    local_2c = pbVar8;
    local_24 = param_2;
    if (9 < uVar5) {
      param_3 = -2;
LAB_0082f85b:
      param_1[7] = (uint)pbVar6;
      param_1[8] = local_3c;
      param_2[1] = (int)local_38;
LAB_0082f86c:
      param_2[2] = (int)(pbVar8 + (param_2[2] - *param_2));
      *param_2 = (int)pbVar8;
      param_1[0xd] = (uint)local_34;
      FUN_00835820(param_3);
      return;
    }
    switch((&switchD_0082f89e::switchdataD_008302e4)[uVar5]) {
    case (undefined *)0x82f8a5:
      for (; local_2c = pbVar8, pbVar6 < (byte *)0x3; pbVar6 = pbVar6 + 8) {
        if (local_38 == (byte *)0x0) {
          param_1[8] = local_3c;
          param_1[7] = (uint)pbVar6;
          param_2[1] = 0;
          goto LAB_0082f86c;
        }
        local_38 = local_38 + -1;
        param_3 = 0;
        local_3c = local_3c | (uint)*pbVar8 << ((byte)pbVar6 & 0x1f);
        pbVar8 = pbVar8 + 1;
      }
      param_1[6] = local_3c & 1;
      switch((local_3c & 7) >> 1) {
      case 0:
        uVar5 = (uint)(pbVar6 + -3) & 7;
        local_3c = (local_3c >> 3) >> (sbyte)uVar5;
        pbVar6 = pbVar6 + -3 + -uVar5;
        *param_1 = 1;
        break;
      case 1:
        FUN_008357f0(auStack_1c,&uStack_20,param_2);
        uVar5 = FUN_008349c0(auStack_1c[0],uStack_20,param_2);
        param_1[1] = uVar5;
        if (uVar5 == 0) {
          param_1[8] = local_3c;
          param_1[7] = (uint)pbVar6;
          param_2[1] = (int)local_38;
          param_2[2] = (int)(pbVar8 + (param_2[2] - *param_2));
          *param_2 = (int)pbVar8;
          param_1[0xd] = (uint)local_34;
          FUN_00835820(0xfffffffc);
          return;
        }
        local_3c = local_3c >> 3;
        pbVar6 = pbVar6 + -3;
        *param_1 = 6;
        break;
      case 2:
        local_3c = local_3c >> 3;
        pbVar6 = pbVar6 + -3;
        *param_1 = 3;
        break;
      case 3:
        *param_1 = 9;
        param_2[6] = (int)"invalid block type";
        param_1[8] = local_3c >> 3;
        pbVar6 = pbVar6 + -3;
        goto LAB_008302ae;
      }
      break;
    case (undefined *)0x82f985:
      for (; local_2c = pbVar8, pbVar6 < (byte *)0x20; pbVar6 = pbVar6 + 8) {
        if (local_38 == (byte *)0x0) {
LAB_008300f7:
          param_1[8] = local_3c;
          param_1[7] = (uint)pbVar6;
          param_2[2] = (int)(pbVar8 + (param_2[2] - *param_2));
          param_2[1] = 0;
          *param_2 = (int)pbVar8;
          param_1[0xd] = (uint)local_34;
          FUN_00835820(param_3);
          return;
        }
        local_38 = local_38 + -1;
        param_3 = 0;
        local_3c = local_3c | (uint)*pbVar8 << ((byte)pbVar6 & 0x1f);
        pbVar8 = pbVar8 + 1;
      }
      uVar5 = local_3c & 0xffff;
      if (~local_3c >> 0x10 != uVar5) {
        *param_1 = 9;
        param_2[6] = (int)"invalid stored block lengths";
LAB_0083014d:
        param_1[8] = local_3c;
        param_1[7] = (uint)pbVar6;
        param_2[1] = (int)local_38;
        param_2[2] = (int)(pbVar8 + (param_2[2] - *param_2));
        *param_2 = (int)pbVar8;
        param_1[0xd] = (uint)local_34;
        FUN_00835820(0xfffffffd);
        return;
      }
      pbVar6 = (byte *)0x0;
      param_1[1] = uVar5;
      local_3c = 0;
      if (uVar5 == 0) goto LAB_0082fb1a;
      *param_1 = 2;
      break;
    case (undefined *)0x82f9f9:
      if (local_38 == (byte *)0x0) {
LAB_008300b7:
        param_1[8] = local_3c;
        param_1[7] = (uint)pbVar6;
        param_2[2] = (int)(pbVar8 + (param_2[2] - *param_2));
        param_2[1] = 0;
        *param_2 = (int)pbVar8;
        param_1[0xd] = (uint)local_34;
        FUN_00835820(param_3);
        return;
      }
      if (local_30 == (byte *)0x0) {
        if (local_34 == (byte *)param_1[0xb]) {
          local_30 = (byte *)param_1[0xc];
          pbVar4 = (byte *)param_1[10];
          if (pbVar4 != local_30) {
            if (pbVar4 < local_30) {
              local_30 = local_30 + (-1 - (int)pbVar4);
            }
            else {
              local_30 = (byte *)param_1[0xb] + -(int)pbVar4;
            }
            local_34 = pbVar4;
            if (local_30 != (byte *)0x0) goto LAB_0082fab1;
          }
        }
        param_1[0xd] = (uint)local_34;
        uVar1 = FUN_00835820(param_3);
        pbStack_28 = (byte *)param_1[0xc];
        local_34 = (byte *)param_1[0xd];
        if (local_34 < pbStack_28) {
          local_30 = pbStack_28 + (-1 - (int)local_34);
        }
        else {
          local_30 = (byte *)(param_1[0xb] - (int)local_34);
        }
        pbStack_10 = (byte *)param_1[0xb];
        if (local_34 == pbStack_10) {
          pbVar4 = (byte *)param_1[10];
          if (pbVar4 != pbStack_28) {
            local_34 = pbVar4;
            if (pbVar4 < pbStack_28) {
              local_30 = pbStack_28 + (-1 - (int)pbVar4);
            }
            else {
              local_30 = pbStack_10 + -(int)pbVar4;
            }
          }
        }
        if (local_30 == (byte *)0x0) {
          param_1[8] = local_3c;
          param_1[7] = (uint)pbVar6;
          param_2[1] = (int)local_38;
          param_2[2] = (int)(pbVar8 + (param_2[2] - *param_2));
          *param_2 = (int)pbVar8;
          param_1[0xd] = (uint)local_34;
          FUN_00835820(uVar1);
          return;
        }
      }
LAB_0082fab1:
      param_3 = 0;
      pbVar8 = (byte *)param_1[1];
      if (local_38 < (byte *)param_1[1]) {
        pbVar8 = local_38;
      }
      if (local_30 < pbVar8) {
        pbVar8 = local_30;
      }
      pbVar4 = local_2c;
      pbVar7 = local_34;
      for (uVar5 = (uint)pbVar8 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined4 *)pbVar7 = *(undefined4 *)pbVar4;
        pbVar4 = pbVar4 + 4;
        pbVar7 = pbVar7 + 4;
      }
      for (uVar5 = (uint)pbVar8 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pbVar7 = *pbVar4;
        pbVar4 = pbVar4 + 1;
        pbVar7 = pbVar7 + 1;
      }
      local_2c = local_2c + (int)pbVar8;
      uVar5 = param_1[1];
      local_38 = local_38 + -(int)pbVar8;
      local_34 = local_34 + (int)pbVar8;
      local_30 = local_30 + -(int)pbVar8;
      param_1[1] = uVar5 - (int)pbVar8;
      if (uVar5 - (int)pbVar8 == 0) {
LAB_0082fb1a:
        *param_1 = -(uint)(param_1[6] != 0) & 7;
      }
      break;
    case (undefined *)0x82fb2b:
      for (; pbVar6 < (byte *)0xe; pbVar6 = pbVar6 + 8) {
        if (local_38 == (byte *)0x0) goto LAB_008300b7;
        local_38 = local_38 + -1;
        param_3 = 0;
        local_3c = local_3c | (uint)*pbVar8 << ((byte)pbVar6 & 0x1f);
        pbVar8 = pbVar8 + 1;
      }
      param_1[1] = local_3c & 0x3fff;
      if ((0x1d < (local_3c & 0x1f)) || (0x1d < ((local_3c & 0x3fff) >> 5 & 0x1f))) {
        *param_1 = 9;
        param_2[6] = (int)"too many length or distance symbols";
        goto LAB_0083014d;
      }
      uVar5 = (*(code *)param_2[8])(4);
      param_1[3] = uVar5;
      if (uVar5 != 0) {
        local_3c = local_3c >> 0xe;
        pbVar6 = pbVar6 + -0xe;
        param_1[2] = 0;
        *param_1 = 4;
        goto switchD_0082f89e_caseD_82fbbd;
      }
      param_3 = -4;
      goto LAB_0082f85b;
    case (undefined *)0x82fbbd:
switchD_0082f89e_caseD_82fbbd:
      if (param_1[2] < (param_1[1] >> 10) + 4) {
        do {
          for (; pbVar6 < (byte *)0x3; pbVar6 = pbVar6 + 8) {
            if (local_38 == (byte *)0x0) goto LAB_008300b7;
            local_38 = local_38 + -1;
            param_3 = 0;
            local_3c = local_3c | (uint)*pbVar8 << ((byte)pbVar6 & 0x1f);
            pbVar8 = pbVar8 + 1;
          }
          *(uint *)(param_1[3] + *(int *)(&DAT_0094b6a0 + param_1[2] * 4) * 4) = local_3c & 7;
          param_1[2] = param_1[2] + 1;
          local_3c = local_3c >> 3;
          pbVar6 = pbVar6 + -3;
        } while (param_1[2] < (param_1[1] >> 10) + 4);
      }
      uVar5 = param_1[2];
      while (uVar5 < 0x13) {
        *(undefined4 *)(param_1[3] + *(int *)(&DAT_0094b6a0 + param_1[2] * 4) * 4) = 0;
        uVar5 = param_1[2] + 1;
        param_1[2] = uVar5;
      }
      param_1[4] = 7;
      iVar2 = FUN_008355f0(param_1 + 5,param_1[9],param_2);
      if (iVar2 != 0) {
        (*(code *)param_2[9])();
        if (iVar2 == -3) {
          *param_1 = 9;
        }
        param_1[8] = local_3c;
        param_1[7] = (uint)pbVar6;
        param_2[1] = (int)local_38;
        param_3 = iVar2;
        goto LAB_0082f86c;
      }
      param_1[2] = 0;
      *param_1 = 5;
switchD_0082f89e_caseD_82fcb4:
      if (param_1[2] < (param_1[1] >> 5 & 0x1f) + 0x102 + (param_1[1] & 0x1f)) {
        do {
          pbVar4 = (byte *)param_1[4];
          if (pbVar6 < pbVar4) {
            do {
              if (local_38 == (byte *)0x0) goto LAB_008300b7;
              local_38 = local_38 + -1;
              bVar3 = (byte)pbVar6;
              pbVar4 = (byte *)param_1[4];
              pbVar6 = pbVar6 + 8;
              param_3 = 0;
              local_3c = local_3c | (uint)*pbVar8 << (bVar3 & 0x1f);
              pbVar8 = pbVar8 + 1;
            } while (pbVar6 < pbVar4);
          }
          iVar2 = param_1[5] + (*(uint *)(&DAT_0095f290 + (int)pbVar4 * 4) & local_3c) * 8;
          bVar3 = *(byte *)(iVar2 + 1);
          uVar5 = (uint)bVar3;
          uStack_c = *(uint *)(iVar2 + 4);
          if (uStack_c < 0x10) {
            local_3c = local_3c >> (bVar3 & 0x1f);
            pbVar6 = pbVar6 + -uVar5;
            *(uint *)(param_1[3] + param_1[2] * 4) = uStack_c;
            param_1[2] = param_1[2] + 1;
          }
          else {
            if (uStack_c == 0x12) {
              pbStack_28 = (byte *)0x7;
            }
            else {
              pbStack_28 = (byte *)(uStack_c - 0xe);
            }
            local_2c = (byte *)((uint)(uStack_c == 0x12) * 8 + 3);
            pbStack_10 = pbStack_28 + uVar5;
            for (; pbVar6 < pbStack_10; pbVar6 = pbVar6 + 8) {
              if (local_38 == (byte *)0x0) goto LAB_008300f7;
              local_38 = local_38 + -1;
              param_3 = 0;
              local_3c = local_3c | (uint)*pbVar8 << ((byte)pbVar6 & 0x1f);
              pbVar8 = pbVar8 + 1;
            }
            local_3c = local_3c >> (bVar3 & 0x1f);
            local_2c = local_2c + (*(uint *)(&DAT_0095f290 + (int)pbStack_28 * 4) & local_3c);
            local_3c = local_3c >> ((byte)pbStack_28 & 0x1f);
            pbVar6 = pbVar6 + -(int)(pbStack_28 + uVar5);
            uVar5 = param_1[2];
            if ((byte *)((param_1[1] >> 5 & 0x1f) + 0x102 + (param_1[1] & 0x1f)) < local_2c + uVar5)
            {
LAB_00830137:
              (*(code *)param_2[9])();
              *param_1 = 9;
              param_2[6] = (int)"invalid bit length repeat";
              goto LAB_0083014d;
            }
            if (uStack_c == 0x10) {
              if (uVar5 == 0) goto LAB_00830137;
              uVar1 = *(undefined4 *)((param_1[3] - 4) + uVar5 * 4);
            }
            else {
              uVar1 = 0;
            }
            do {
              *(undefined4 *)(param_1[3] + uVar5 * 4) = uVar1;
              uVar5 = uVar5 + 1;
              local_2c = local_2c + -1;
            } while (local_2c != (byte *)0x0);
            param_1[2] = uVar5;
            local_2c = (byte *)0x0;
          }
        } while (param_1[2] < (param_1[1] >> 5 & 0x1f) + 0x102 + (param_1[1] & 0x1f));
      }
      param_1[5] = 0;
      local_2c = (byte *)0x9;
      pbStack_28 = (byte *)0x6;
      iVar2 = FUN_00835690(param_1[3],&local_2c,&pbStack_28,&uStack_4,&uStack_8,param_1[9],param_2);
      (*(code *)param_2[9])();
      if (iVar2 != 0) {
        if (iVar2 == -3) {
          *param_1 = 9;
        }
        param_1[8] = local_3c;
        param_1[7] = (uint)pbVar6;
        param_2[1] = (int)local_38;
        param_2[2] = (int)(pbVar8 + (param_2[2] - *param_2));
        *param_2 = (int)pbVar8;
        param_1[0xd] = (uint)local_34;
        FUN_00835820(iVar2);
        return;
      }
      uVar5 = FUN_008349c0(uStack_4,uStack_8,param_2);
      if (uVar5 == 0) {
        param_1[8] = local_3c;
        param_1[7] = (uint)pbVar6;
        param_2[1] = (int)local_38;
        param_2[2] = (int)(pbVar8 + (param_2[2] - *param_2));
        *param_2 = (int)pbVar8;
        param_1[0xd] = (uint)local_34;
        FUN_00835820(0xfffffffc);
        return;
      }
      param_1[1] = uVar5;
      *param_1 = 6;
switchD_0082f89e_caseD_82fef7:
      param_1[8] = local_3c;
      param_1[7] = (uint)pbVar6;
      param_2[1] = (int)local_38;
      param_2[2] = (int)(pbVar8 + (param_2[2] - *param_2));
      *param_2 = (int)pbVar8;
      param_1[0xd] = (uint)local_34;
      iVar2 = FUN_00834a00(param_3);
      if (iVar2 != 1) {
        FUN_00835820(iVar2);
        return;
      }
      param_3 = 0;
      FUN_008350f0();
      local_38 = (byte *)param_2[1];
      local_2c = (byte *)*param_2;
      local_3c = param_1[8];
      pbVar6 = (byte *)param_1[7];
      local_34 = (byte *)param_1[0xd];
      if (local_34 < (byte *)param_1[0xc]) {
        local_30 = (byte *)param_1[0xc] + (-1 - (int)local_34);
      }
      else {
        local_30 = (byte *)(param_1[0xb] - (int)local_34);
      }
      if (param_1[6] != 0) {
        *param_1 = 7;
switchD_0082f89e_caseD_83022c:
        pbVar8 = local_2c;
        param_1[0xd] = (uint)local_34;
        param_3 = FUN_00835820(param_3);
        local_34 = (byte *)param_1[0xd];
        if ((byte *)param_1[0xc] == local_34) {
          *param_1 = 8;
switchD_0082f89e_caseD_83026a:
          param_1[8] = local_3c;
          param_1[7] = (uint)pbVar6;
          param_2[1] = (int)local_38;
          param_2[2] = (int)(pbVar8 + (param_2[2] - *param_2));
          *param_2 = (int)pbVar8;
          param_1[0xd] = (uint)local_34;
          FUN_00835820(1);
          return;
        }
        param_1[8] = local_3c;
        param_1[7] = (uint)pbVar6;
        param_2[1] = (int)local_38;
        goto LAB_0082f86c;
      }
      *param_1 = 0;
      break;
    case (undefined *)0x82fcb4:
      goto switchD_0082f89e_caseD_82fcb4;
    case (undefined *)0x82fef7:
      goto switchD_0082f89e_caseD_82fef7;
    case (undefined *)0x83022c:
      goto switchD_0082f89e_caseD_83022c;
    case (undefined *)0x83026a:
      goto switchD_0082f89e_caseD_83026a;
    case (undefined *)0x8302a7:
      param_1[8] = local_3c;
LAB_008302ae:
      param_1[7] = (uint)pbVar6;
      param_2[1] = (int)local_38;
      param_2[2] = (int)(local_2c + (param_2[2] - *param_2));
      *param_2 = (int)local_2c;
      param_1[0xd] = (uint)local_34;
      FUN_00835820(0xfffffffd);
      return;
    }
    uVar5 = *param_1;
    pbVar8 = local_2c;
    param_2 = local_24;
  } while( true );
}


