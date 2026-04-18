// Function: FUN_00835960
// Address: 00835960


undefined4 __fastcall
FUN_00835960(int param_1,int param_2,int param_3,int param_4,int param_5,int *param_6)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined1 *puVar13;
  uint uVar14;
  uint local_18;
  byte *local_14;
  undefined1 *local_10;
  
  puVar13 = *(undefined1 **)(param_5 + 0x34);
  uVar14 = *(uint *)(param_5 + 0x20);
  local_14 = (byte *)*param_6;
  local_18 = param_6[1];
  uVar4 = *(uint *)(param_5 + 0x1c);
  if (puVar13 < *(undefined1 **)(param_5 + 0x30)) {
    local_10 = *(undefined1 **)(param_5 + 0x30) + (-1 - (int)puVar13);
  }
  else {
    local_10 = (undefined1 *)(*(int *)(param_5 + 0x2c) - (int)puVar13);
  }
  uVar8 = *(uint *)(&DAT_0095f290 + param_1 * 4);
  uVar10 = *(uint *)(&DAT_0095f290 + param_2 * 4);
  do {
    for (; uVar4 < 0x14; uVar4 = uVar4 + 8) {
      local_18 = local_18 - 1;
      uVar14 = uVar14 | (uint)*local_14 << ((byte)uVar4 & 0x1f);
      local_14 = local_14 + 1;
    }
    bVar3 = *(byte *)(param_3 + (uVar8 & uVar14) * 8);
    uVar11 = (uint)bVar3;
    iVar9 = param_3 + (uVar8 & uVar14) * 8;
    uVar14 = uVar14 >> (*(byte *)(iVar9 + 1) & 0x1f);
    if (uVar11 == 0) {
      uVar4 = uVar4 - *(byte *)(iVar9 + 1);
      *puVar13 = *(undefined1 *)(iVar9 + 4);
LAB_00835b9f:
      puVar13 = puVar13 + 1;
      local_10 = local_10 + -1;
    }
    else {
      uVar4 = uVar4 - *(byte *)(iVar9 + 1);
      while ((bVar3 & 0x10) == 0) {
        if ((uVar11 & 0x40) != 0) {
          uVar8 = param_6[1] - local_18;
          uVar10 = uVar4 >> 3;
          if ((uVar11 & 0x20) == 0) {
            param_6[6] = (int)"invalid literal/length code";
            if (uVar10 < uVar8) {
              uVar8 = uVar10;
            }
            *(uint *)(param_5 + 0x20) = uVar14;
            *(uint *)(param_5 + 0x1c) = uVar4 + uVar8 * -8;
            param_6[1] = uVar8 + local_18;
            param_6[2] = param_6[2] + (((int)local_14 - uVar8) - *param_6);
            *param_6 = (int)local_14 - uVar8;
            *(undefined1 **)(param_5 + 0x34) = puVar13;
            return 0xfffffffd;
          }
          if (uVar10 < uVar8) {
            uVar8 = uVar10;
          }
          *(uint *)(param_5 + 0x20) = uVar14;
          *(uint *)(param_5 + 0x1c) = uVar4 + uVar8 * -8;
          param_6[1] = uVar8 + local_18;
          param_6[2] = param_6[2] + (((int)local_14 - uVar8) - *param_6);
          *param_6 = (int)local_14 - uVar8;
          *(undefined1 **)(param_5 + 0x34) = puVar13;
          return 1;
        }
        iVar5 = (*(uint *)(&DAT_0095f290 + uVar11 * 4) & uVar14) + *(int *)(iVar9 + 4);
        bVar3 = *(byte *)(iVar9 + iVar5 * 8);
        uVar11 = (uint)bVar3;
        iVar9 = iVar9 + iVar5 * 8;
        uVar14 = uVar14 >> (*(byte *)(iVar9 + 1) & 0x1f);
        if (uVar11 == 0) {
          uVar4 = uVar4 - *(byte *)(iVar9 + 1);
          *puVar13 = *(undefined1 *)(iVar9 + 4);
          goto LAB_00835b9f;
        }
        uVar4 = uVar4 - *(byte *)(iVar9 + 1);
      }
      uVar11 = uVar11 & 0xf;
      uVar6 = (*(uint *)(&DAT_0095f290 + uVar11 * 4) & uVar14) + *(int *)(iVar9 + 4);
      uVar14 = uVar14 >> (sbyte)uVar11;
      for (uVar4 = uVar4 - uVar11; uVar4 < 0xf; uVar4 = uVar4 + 8) {
        local_18 = local_18 - 1;
        uVar14 = uVar14 | (uint)*local_14 << ((byte)uVar4 & 0x1f);
        local_14 = local_14 + 1;
      }
      pbVar1 = (byte *)(param_4 + (uVar10 & uVar14) * 8);
      uVar14 = uVar14 >> (pbVar1[1] & 0x1f);
      uVar4 = uVar4 - pbVar1[1];
      bVar3 = *pbVar1;
      while ((bVar3 & 0x10) == 0) {
        if ((bVar3 & 0x40) != 0) {
          param_6[6] = (int)"invalid distance code";
          uVar8 = param_6[1] - local_18;
          if (uVar4 >> 3 < param_6[1] - local_18) {
            uVar8 = uVar4 >> 3;
          }
          *(uint *)(param_5 + 0x20) = uVar14;
          *(uint *)(param_5 + 0x1c) = uVar4 + uVar8 * -8;
          iVar9 = *param_6;
          param_6[1] = uVar8 + local_18;
          *param_6 = (int)local_14 - uVar8;
          param_6[2] = param_6[2] + (((int)local_14 - uVar8) - iVar9);
          *(undefined1 **)(param_5 + 0x34) = puVar13;
          return 0xfffffffd;
        }
        iVar9 = (*(uint *)(&DAT_0095f290 + (uint)bVar3 * 4) & uVar14) + *(int *)(pbVar1 + 4);
        pbVar2 = pbVar1 + iVar9 * 8 + 1;
        pbVar1 = pbVar1 + iVar9 * 8;
        uVar14 = uVar14 >> (*pbVar2 & 0x1f);
        uVar4 = uVar4 - *pbVar2;
        bVar3 = *pbVar1;
      }
      uVar11 = bVar3 & 0xf;
      for (; uVar4 < uVar11; uVar4 = uVar4 + 8) {
        local_18 = local_18 - 1;
        uVar14 = uVar14 | (uint)*local_14 << ((byte)uVar4 & 0x1f);
        local_14 = local_14 + 1;
      }
      uVar12 = (*(uint *)(&DAT_0095f290 + uVar11 * 4) & uVar14) + *(int *)(pbVar1 + 4);
      uVar14 = uVar14 >> (sbyte)uVar11;
      uVar4 = uVar4 - uVar11;
      local_10 = local_10 + -uVar6;
      if ((uint)((int)puVar13 - *(int *)(param_5 + 0x28)) < uVar12) {
        uVar12 = (*(int *)(param_5 + 0x28) - (int)puVar13) + uVar12;
        puVar7 = (undefined1 *)(*(int *)(param_5 + 0x2c) - uVar12);
        if (uVar12 < uVar6) {
          uVar6 = uVar6 - uVar12;
          do {
            *puVar13 = *puVar7;
            puVar13 = puVar13 + 1;
            puVar7 = puVar7 + 1;
            uVar12 = uVar12 - 1;
          } while (uVar12 != 0);
          puVar7 = *(undefined1 **)(param_5 + 0x28);
        }
      }
      else {
        puVar7 = puVar13 + -uVar12;
        *puVar13 = *puVar7;
        puVar13[1] = puVar7[1];
        puVar13 = puVar13 + 2;
        puVar7 = puVar7 + 2;
        uVar6 = uVar6 - 2;
      }
      do {
        *puVar13 = *puVar7;
        puVar13 = puVar13 + 1;
        puVar7 = puVar7 + 1;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
    if ((local_10 < (undefined1 *)0x102) || (local_18 < 10)) {
      uVar8 = param_6[1] - local_18;
      if (uVar4 >> 3 < param_6[1] - local_18) {
        uVar8 = uVar4 >> 3;
      }
      *(uint *)(param_5 + 0x20) = uVar14;
      *(uint *)(param_5 + 0x1c) = uVar4 + uVar8 * -8;
      param_6[1] = uVar8 + local_18;
      param_6[2] = param_6[2] + (((int)local_14 - uVar8) - *param_6);
      *param_6 = (int)local_14 - uVar8;
      *(undefined1 **)(param_5 + 0x34) = puVar13;
      return 0;
    }
  } while( true );
}


