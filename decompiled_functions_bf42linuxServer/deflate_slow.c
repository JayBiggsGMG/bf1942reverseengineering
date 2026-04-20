// Original: deflate_slow
// Cleaned: deflate::slow
// Address: 0x080FCA10


char deflate_slow(int *param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  short sVar7;
  uint uVar8;
  uint unaff_ESI;
  uint local_20;
  uint local_14;
  
  local_14 = 0;
LAB_080fca23:
  do {
    uVar8 = param_1[0x1b];
    if (uVar8 < 0x106) {
      fill_window(param_1);
      uVar8 = param_1[0x1b];
      if ((uVar8 < 0x106) && (param_2 == 0)) {
        return '\0';
      }
      if (uVar8 == 0) {
        if (param_1[0x18] != 0) {
          iVar3 = param_1[0x5a6];
          bVar6 = *(byte *)(param_1[0x19] + -1 + param_1[0xc]);
          *(undefined2 *)(param_1[0x5a7] + iVar3 * 2) = 0;
          *(byte *)(iVar3 + param_1[0x5a4]) = bVar6;
          param_1[0x5a6] = param_1[0x5a6] + 1;
          *(short *)(param_1 + bVar6 + 0x23) = (short)param_1[bVar6 + 0x23] + 1;
          param_1[0x18] = 0;
        }
        iVar3 = param_1[0x15];
        iVar5 = 0;
        if (-1 < iVar3) {
          iVar5 = param_1[0xc] + iVar3;
        }
        _tr_flush_block(param_1,iVar5,param_1[0x19] - iVar3,param_2 == 4);
        param_1[0x15] = param_1[0x19];
        flush_pending(*param_1);
        if (*(int *)(*param_1 + 0x10) == 0) {
          return (param_2 == 4) * '\x02';
        }
        return (param_2 == 4) * '\x02' + '\x01';
      }
    }
    if (uVar8 < 3) {
      local_20 = param_1[0x19];
    }
    else {
      local_20 = param_1[0x19];
      iVar3 = param_1[0xf];
      uVar8 = (param_1[0x10] << ((byte)param_1[0x14] & 0x1f) ^
              (uint)*(byte *)(local_20 + 2 + param_1[0xc])) & param_1[0x13];
      unaff_ESI = local_20 & param_1[0xb];
      param_1[0x10] = uVar8;
      uVar1 = *(ushort *)(iVar3 + uVar8 * 2);
      local_14 = (uint)uVar1;
      *(ushort *)(param_1[0xe] + unaff_ESI * 2) = uVar1;
      *(short *)(iVar3 + uVar8 * 2) = (short)param_1[0x19];
    }
    uVar8 = param_1[0x16];
    param_1[0x17] = param_1[0x1a];
    param_1[0x1c] = uVar8;
    param_1[0x16] = 2;
    if (((local_14 != 0) && (uVar8 < (uint)param_1[0x1e])) &&
       (local_20 - local_14 <= param_1[9] - 0x106U)) {
      if (param_1[0x20] != 2) {
        iVar3 = longest_match(param_1,local_14,unaff_ESI,unaff_ESI);
        local_20 = param_1[0x19];
        param_1[0x16] = iVar3;
      }
      if (((uint)param_1[0x16] < 6) &&
         ((param_1[0x20] == 1 || ((param_1[0x16] == 3 && (0x1000 < local_20 - param_1[0x1a])))))) {
        param_1[0x16] = 2;
      }
    }
    if (((uint)param_1[0x1c] < 3) || ((uint)param_1[0x1c] < (uint)param_1[0x16])) {
      if (param_1[0x18] == 0) {
        param_1[0x18] = 1;
        param_1[0x19] = local_20 + 1;
        param_1[0x1b] = param_1[0x1b] + -1;
        goto LAB_080fca23;
      }
      bVar6 = *(byte *)((local_20 - 1) + param_1[0xc]);
      iVar3 = param_1[0x5a6];
      *(undefined2 *)(param_1[0x5a7] + iVar3 * 2) = 0;
      *(byte *)(iVar3 + param_1[0x5a4]) = bVar6;
      unaff_ESI = param_1[0x5a6] + 1;
      param_1[0x5a6] = unaff_ESI;
      *(short *)(param_1 + bVar6 + 0x23) = (short)param_1[bVar6 + 0x23] + 1;
      if (param_1[0x5a6] == param_1[0x5a5] + -1) {
        iVar3 = param_1[0x15];
        iVar5 = 0;
        if (-1 < iVar3) {
          iVar5 = param_1[0xc] + iVar3;
        }
        _tr_flush_block(param_1,iVar5,param_1[0x19] - iVar3,0);
        param_1[0x15] = param_1[0x19];
        flush_pending(*param_1);
      }
      param_1[0x1b] = param_1[0x1b] + -1;
      param_1[0x19] = param_1[0x19] + 1;
      iVar3 = *param_1;
    }
    else {
      iVar3 = param_1[0x1b];
      iVar5 = param_1[0x5a6];
      sVar7 = (short)param_1[0x19] - (short)param_1[0x17];
      bVar6 = (char)param_1[0x1c] - 3;
      *(short *)(param_1[0x5a7] + iVar5 * 2) = sVar7 + -1;
      *(byte *)(iVar5 + param_1[0x5a4]) = bVar6;
      param_1[0x5a6] = param_1[0x5a6] + 1;
      uVar1 = sVar7 - 2;
      *(short *)(param_1 + (byte)_length_code[bVar6] + 0x124) =
           (short)param_1[(byte)_length_code[bVar6] + 0x124] + 1;
      if (uVar1 < 0x100) {
        bVar6 = _dist_code[uVar1];
      }
      else {
        bVar6 = _dist_code[(uVar1 >> 7) + 0x100];
      }
      *(short *)(param_1 + bVar6 + 0x260) = (short)param_1[bVar6 + 0x260] + 1;
      iVar5 = param_1[0x5a5];
      iVar4 = param_1[0x1c];
      iVar2 = param_1[0x5a6];
      param_1[0x1c] = iVar4 + -2;
      param_1[0x1b] = (param_1[0x1b] - iVar4) + 1;
      do {
        iVar4 = param_1[0x19];
        unaff_ESI = iVar4 + 1;
        param_1[0x19] = unaff_ESI;
        if (unaff_ESI <= (local_20 + iVar3) - 3) {
          unaff_ESI = unaff_ESI & param_1[0xb];
          uVar8 = (param_1[0x10] << ((byte)param_1[0x14] & 0x1f) ^
                  (uint)*(byte *)(iVar4 + 3 + param_1[0xc])) & param_1[0x13];
          iVar4 = param_1[0xf];
          param_1[0x10] = uVar8;
          uVar1 = *(ushort *)(iVar4 + uVar8 * 2);
          local_14 = (uint)uVar1;
          *(ushort *)(param_1[0xe] + unaff_ESI * 2) = uVar1;
          *(short *)(iVar4 + uVar8 * 2) = (short)param_1[0x19];
        }
        iVar4 = param_1[0x1c];
        param_1[0x1c] = iVar4 + -1;
      } while (iVar4 + -1 != 0);
      iVar3 = param_1[0x19];
      param_1[0x18] = 0;
      param_1[0x16] = 2;
      param_1[0x19] = iVar3 + 1;
      if (iVar2 != iVar5 + -1) goto LAB_080fca23;
      iVar5 = param_1[0x15];
      iVar4 = 0;
      if (-1 < iVar5) {
        iVar4 = param_1[0xc] + iVar5;
      }
      _tr_flush_block(param_1,iVar4,(iVar3 + 1) - iVar5,0);
      param_1[0x15] = param_1[0x19];
      flush_pending(*param_1);
      iVar3 = *param_1;
    }
    if (*(int *)(iVar3 + 0x10) == 0) {
      return '\0';
    }
  } while( true );
}

